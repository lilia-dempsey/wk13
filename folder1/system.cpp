#include <iostream>
#include <random>
#include <cmath>
#include "system.h"

System::System(int particleNumber, double sideLength, double timeStep, double noiseStrength, int seed) {
    this->particleNumber = particleNumber;
    this->noiseStrength = noiseStrength;
    this->timeStep = timeStep;
    this->sideLength = sideLength;
    this->simulationBox = Box(sideLength, sideLength, 0, 0);
    this->particles.resize(particleNumber);
    this->gen = std::mt19937(seed);
    std::cout << "I am constructing the System!" << std::endl;
}

void System::updateRule() {
    // initialise new_theta as a vector of doubles
    std::vector<double> new_theta(particleNumber);

    // get Lx and Ly values
    double Lx = simulationBox.getSidex();
    double Ly = simulationBox.getSidey();

    for (int i = 0; i < particleNumber; i++){
        int count = 1;

        double cos_sum = std::cos(particles[i].theta);
        double sin_sum = std::sin(particles[i].theta);

        for (int j = 0; j < particleNumber; j++){
            if (i!=j){
                double dx = particles[j].x - particles[i].x;
                double dy = particles[j].y - particles[i].y;

                // periodic boundaries
                if(dx>Lx*0.5) dx-=Lx;
                if(dx<-Lx*0.5) dx+=Lx;
                if(dy>Ly*0.5) dy-=Ly;
                if(dy<-Ly*0.5) dy+=Ly;

                double dist = std::sqrt(dx*dx + dy*dy);

                if (dist < particles[i].r){
                    cos_sum += std::cos(particles[j].theta);
                    sin_sum += std::sin(particles[j].theta);
                    count+=1;
                }
            }
        }

        // normalise
        sin_sum = sin_sum/count;
        cos_sum = cos_sum/count;

        double avg_theta = std::atan2(sin_sum, cos_sum);
        new_theta[i] = avg_theta + this->noiseStrength*this->uniform(-M_PI,M_PI);
    }

    // move the particles
    for (int i = 0; i < particleNumber; i++){
        particles[i].x += std::cos(new_theta[i])*particles[i].v*this->timeStep;
        particles[i].y += std::sin(new_theta[i])*particles[i].v*this->timeStep;
        particles[i].theta = new_theta[i];

        // periodic boundaries
        if (particles[i].x >Lx) particles[i].x -= Lx;
        if (particles[i].x <0) particles[i].x += Lx;
        if (particles[i].y >Ly) particles[i].y -= Ly;
        if (particles[i].y <0) particles[i].y += Ly;
    }
}

double System::uniform(double min, double max) {
    return (max-min)*this->uniformDist(gen)+min;
}

void System::randomStart() {
    for (Particle &p : this->particles) {
        p.x = this->uniform(0, this->simulationBox.getSidex());
        p.y = this->uniform(0, this->simulationBox.getSidey());
        p.theta = this->uniform(-M_PI, M_PI);
    }
}

void System::saveConfig(const std::string &filename)
{   
    std::ofstream outFile(filename);
    if (!outFile.is_open()) {
        std::cerr << "Error opening file: " << filename << std::endl;
        return;
    }
    outFile << std::to_string(particles.size())+"\nParticles"<<std::endl;
    
    for (size_t i = 0; i < particles.size(); ++i) {
        outFile << i << " " << particles[i].x <<" "<<particles[i].y<<" "<<particles[i].theta << std::endl;
    }
    
    outFile.close();
}