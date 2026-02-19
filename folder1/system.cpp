#include <iostream>
#include "system.h"

System::System(int particleNumber, double sideLength, double timeStep, double noiseStrength) {
    this->particleNumber = particleNumber;
    this->noiseStrength = noiseStrength;
    this->timeStep = timeStep;
    this->sideLength = sideLength;
    this->simulationBox = Box(sideLength, sideLength, 0, 0);
    this->particles.resize(particleNumber);
    std::cout << "I am constructing the System!" << std::endl;
}

void System::updateRule() {
    std::cout << "Updating the system..." << std::endl;
}