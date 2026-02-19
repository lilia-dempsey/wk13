#ifndef SYSTEM_H
#define SYSTEM_H

#include <vector>
//#include "box.h"
//#include "particle.h"

class System {
public:
    System(int particleNumber, double sideLength, double timeStep, double noiseStrength);              // constructor
    void updateRule();
    int particleNumber;    // number of particles
    double noiseStrength;  // noise in Vicsek model
    double timeStep;
    double sideLength;
    //Box simulationBox;     // simulation space
    //std::vector<Particle> particles; // list of particles
     // update dynamics
};

#endif
