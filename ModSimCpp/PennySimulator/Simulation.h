
#ifndef SIMULATION_H
#define SIMULATION_H

#include <vector>

struct Parameters
{
    double mass = 0.0025;
    double height = 381.0;
    double gravity = 9.81;

    double airDensity = 1.225;
    double dragCoefficient = 1.1;
    double area = 0.0005;

    double timeStep = 0.001;

    bool useAirResistance = true;
};

struct State
{
    double time;
    double position;
    double velocity;
    double acceleration;
};

struct Results
{
    double fallTime;
    double finalVelocity;
    double maxVelocity;

    std::vector<State> history;
};

Results runSimulation(const Parameters& parameters);

#endif
