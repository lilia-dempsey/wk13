#ifndef SYSTEM_H
#define SYSTEM_H

#include <vector>
//#include "box.h"
//#include "particle.h"

class System {
public:
    System();              // constructor

    int particleNumber;    // number of particles
    double noiseStrength;  // noise in Vicsek model
    //Box simulationBox;     // simulation space
    //std::vector<Particle> particles; // list of particles

    void updateRule();     // update dynamics
};

#endif
