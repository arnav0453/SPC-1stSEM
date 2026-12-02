#include <stdio.h>

int main()
{
    int planets = 8;
    int totalFuel = 5000;
    int totalEnergy = 10000;
    int totalCredits = 0;
    int missionsCompleted = 0;

    int planetResources[8] = {450, 1200, 800, 300, 1500, 700, 950, 2000};
    int planetDistance[8] = {120, 340, 210, 500, 150, 430, 280, 600};
    int hostileSignals[8] = {0, 2, 1, 4, 0, 3, 1, 5};

    printf("=============================================\n");
    printf("       NEXUS-7 INTERSTELLAR SYSTEM\n");
    printf("=============================================\n");

    printf("\nInitializing spacecraft systems...\n");

    for(int i = 1; i <= 5; i++)
    {
        printf("System %d online...\n", i);
    }

    printf("\nAll systems operational.\n");

    printf("\nBeginning planetary scan...\n\n");

    for(int i = 0; i < planets; i++)
    {
        printf("---------------------------------------------\n");
        printf("PLANET %d\n", i + 1);
        printf("---------------------------------------------\n");

        printf("Distance: %d million km\n", planetDistance[i]);
        printf("Available resources: %d units\n", planetResources[i]);
        printf("Hostile signals: %d\n", hostileSignals[i]);

        int fuelRequired = planetDistance[i] * 2;
        int energyRequired = planetDistance[i] * 3;

        printf("Fuel required: %d\n", fuelRequired);
        printf("Energy required: %d\n", energyRequired);

        if(fuelRequired > totalFuel)
        {
            printf("WARNING: Insufficient fuel.\n");
            printf("Planet skipped.\n");
            continue;
        }

        if(energyRequired > totalEnergy)
        {
            printf("WARNING: Insufficient energy.\n");
            printf("Planet skipped.\n");
            continue;
        }

        printf("Travel conditions acceptable.\n");

        totalFuel = totalFuel - fuelRequired;
        totalEnergy = totalEnergy - energyRequired;

        printf("Warp drive activated.\n");

        for(int countdown = 5; countdown >= 1; countdown--)
        {
            printf("Warp jump in %d...\n", countdown);
        }

        printf(">>> WARP JUMP COMPLETE <<<\n");

        if(hostileSignals[i] == 0)
        {
            printf("No hostile activity detected.\n");

            int collectedResources = planetResources[i];

            printf("Mining operation started.\n");

            for(int j = 0; j < collectedResources; j += 100)
            {
                printf("Mining progress: %d%%\n",
                       (j * 100) / collectedResources);
            }

            totalCredits += collectedResources * 2;

            printf("Mining operation complete.\n");
            printf("Credits earned: %d\n",
                   collectedResources * 2);

            missionsCompleted++;
        }
        else
        {
            printf("!!! HOSTILE SIGNAL DETECTED !!!\n");

            printf("Deploying defense drones...\n");

            int drones = 10;
            int enemyStrength = hostileSignals[i] * 15;

            for(int drone = 1; drone <= drones; drone++)
            {
                printf("Drone %d deployed.\n", drone);

                if(drone * 10 >= enemyStrength)
                {
                    printf("Drone %d eliminated hostile target.\n",
                           drone);

                    enemyStrength -= drone * 10;

                    if(enemyStrength <= 0)
                    {
                        printf("All hostile targets eliminated.\n");
                        break;
                    }
                }
                else
                {
                    printf("Drone %d failed to eliminate target.\n",
                           drone);
                }
            }

            if(enemyStrength > 0)
            {
                printf("WARNING: Enemy forces remain.\n");
                printf("Emergency retreat initiated.\n");

                totalFuel -= 100;

                if(totalFuel < 0)
                {
                    totalFuel = 0;
                }

                continue;
            }

            printf("Planet secured.\n");

            int collectedResources = planetResources[i] / 2;

            printf("Mining operation started.\n");

            for(int j = 0; j <= collectedResources; j += 100)
            {
                int percentage =
                    (j * 100) / collectedResources;

                if(percentage > 100)
                {
                    percentage = 100;
                }

                printf("Mining progress: %d%%\n",
                       percentage);
            }

            totalCredits += collectedResources;

            printf("Resources collected: %d\n",
                   collectedResources);

            printf("Credits earned: %d\n",
                   collectedResources);

            missionsCompleted++;
        }

        printf("\nReturning to spacecraft...\n");

        for(int countdown = 3; countdown >= 1; countdown--)
        {
            printf("Return sequence: %d\n",
                   countdown);
        }

        printf("Planetary mission complete.\n");
    }

    printf("\n\n=============================================\n");
    printf("          FINAL MISSION REPORT\n");
    printf("=============================================\n");

    printf("Planets scanned: %d\n", planets);
    printf("Missions completed: %d\n", missionsCompleted);
    printf("Remaining fuel: %d\n", totalFuel);
    printf("Remaining energy: %d\n", totalEnergy);
    printf("Total credits earned: %d\n", totalCredits);

    printf("\nGenerating star map...\n\n");

    for(int x = 0; x < 10; x++)
    {
        for(int y = 0; y < 30; y++)
        {
            if(x == 0 || x == 9 || y == 0 || y == 29)
            {
                printf("#");
            }
            else if((x + y) % 7 == 0)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    printf("\nCalculating artificial intelligence diagnostics...\n");

    int systemHealth[5] = {98, 87, 91, 76, 100};

    for(int i = 0; i < 5; i++)
    {
        printf("System %d health: %d%%\n",
               i + 1,
               systemHealth[i]);

        if(systemHealth[i] < 80)
        {
            printf("WARNING: System %d requires maintenance.\n",
                   i + 1);
        }
        else
        {
            printf("System %d operating normally.\n",
                   i + 1);
        }
    }

    printf("\nChecking fuel levels...\n");

    for(int i = 100; i >= 0; i -= 10)
    {
        printf("Fuel diagnostic: %d%%\n", i);
    }

    printf("\nChecking communication channels...\n");

    for(int channel = 1; channel <= 6; channel++)
    {
        printf("Channel %d: ", channel);

        if(channel == 3)
        {
            printf("SIGNAL LOST\n");
        }
        else
        {
            printf("ONLINE\n");
        }
    }

    printf("\nDecrypting alien transmission...\n");

    char signal[] = "NEXUS";

    for(int i = 0; signal[i] != '\0'; i++)
    {
        printf("Signal character %d: %c\n",
               i + 1,
               signal[i]);
    }

    printf("\nRunning probability simulation...\n");

    int survivalProbability = 100;

    for(int year = 1; year <= 10; year++)
    {
        survivalProbability -= 3;

        if(survivalProbability < 0)
        {
            survivalProbability = 0;
        }

        printf("Year %d survival probability: %d%%\n",
               year,
               survivalProbability);
    }

    printf("\n=============================================\n");
    printf("MISSION STATUS: COMPLETE\n");
    printf("=============================================\n");

    printf("\nNEXUS-7 shutting down...\n");

    for(int i = 5; i >= 1; i--)
    {
        printf("Shutdown sequence: %d\n", i);
    }

    printf("\nGOODBYE, COMMANDER.\n");

    return 0;
}