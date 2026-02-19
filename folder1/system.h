#ifndef SYSTEM_H
#define SYSTEM_H

#include <vector>
#include <random>
#include <fstream>
#include <string>
#include "box.h"
#include "particle.h"

class System {
public:
    System(int particleNumber, double sideLength, double timeStep, double noiseStrength, int seed);              // constructor
    void updateRule();
    double uniform(double min, double max);
    void randomStart();
    void saveConfig(const std::string &filename);
    int particleNumber;    // number of particles
    double noiseStrength;  // noise in Vicsek model
    double timeStep;
    double sideLength;
    Box simulationBox;     // simulation space
    std::vector<Particle> particles; // list of particles
    std::mt19937 gen;
    std::uniform_real_distribution<double> uniformDist;
    // update dynamics
};

#endif
