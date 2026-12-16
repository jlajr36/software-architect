
#include <iostream>
#include <iomanip>

#include "Simulation.h"

using namespace std;

void printResults(const Results& results)
{
    cout << fixed << setprecision(3);

    cout << "\nSIMULATION RESULTS\n";
    cout << "----------------------------\n";

    cout << "Fall time: "
         << results.fallTime << " seconds\n";

    cout << "Final velocity: "
         << results.finalVelocity << " m/s\n";

    cout << "Maximum velocity: "
         << results.maxVelocity << " m/s\n";

    cout << "Recorded states: "
         << results.history.size() << "\n";
}

int main()
{
    int choice = 0;

    do
    {
        Parameters parameters;

        cout << "\n============================\n";
        cout << "      PENNY SIMULATOR\n";
        cout << "============================\n\n";

        cout << "1. Ideal free fall\n";
        cout << "2. Air resistance\n";
        cout << "3. Exit\n\n";

        cout << "Select option: ";
        cin >> choice;

        if (choice == 1 || choice == 2)
        {
            parameters.useAirResistance = (choice == 2);

            Results results = runSimulation(parameters);

            printResults(results);
        }
        else if (choice == 3)
        {
            cout << "\nExiting Penny Simulator...\n";
        }
        else
        {
            cout << "\nInvalid option. Try again.\n";
        }

    } while (choice != 3);

    return 0;
}
