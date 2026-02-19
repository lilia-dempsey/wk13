#include <iostream>
#include <random>
#include "system.h"

System::System(int particleNumber, double sideLength, double timeStep, double noiseStrength) {
    this->particleNumber = particleNumber;
    this->noiseStrength = noiseStrength;
    this->timeStep = timeStep;
    this->sideLength = sideLength;
    this->simulationBox = Box(sideLength, sideLength, 0, 0);
    this->particles.resize(particleNumber);
    int seed = 1234;
    this->gen = std::mt19937(seed);
    std::cout << "I am constructing the System!" << std::endl;
}

void System::updateRule() {
    std::cout << "Updating the system..." << std::endl;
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