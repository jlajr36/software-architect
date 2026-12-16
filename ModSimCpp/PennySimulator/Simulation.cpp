
#include "Simulation.h"

Results runSimulation(const Parameters& p)
{
    Results results;

    double time = 0.0;
    double position = 0.0;
    double velocity = 0.0;

    double maxVelocity = 0.0;

    while (position < p.height)
    {
        double acceleration = p.gravity;

        if (p.useAirResistance)
        {
            double drag = 0.5
                        * p.airDensity
                        * p.dragCoefficient
                        * p.area
                        * velocity * velocity;

            acceleration -= drag / p.mass;
        }

        State currentState;

        currentState.time = time;
        currentState.position = position;
        currentState.velocity = velocity;
        currentState.acceleration = acceleration;

        results.history.push_back(currentState);

        // Euler integration
        velocity += acceleration * p.timeStep;
        position += velocity * p.timeStep;

        time += p.timeStep;

        if (velocity > maxVelocity)
        {
            maxVelocity = velocity;
        }
    }

    results.fallTime = time;
    results.finalVelocity = velocity;
    results.maxVelocity = maxVelocity;

    return results;
}
