/* Q132: Define a traffic-light enum and print Stop, Wait, or Go for RED, YELLOW, or GREEN. */
#include <stdio.h>
#include <string.h>

enum TrafficLight { RED, YELLOW, GREEN };

int main(void)
{
    char input[50];
    enum TrafficLight signal;

    printf("Enter signal (RED / YELLOW / GREEN): ");
    if (scanf("%49s", input) != 1)
        return 1;

    if (strcmp(input, "RED") == 0)
        signal = RED;
    else if (strcmp(input, "YELLOW") == 0)
        signal = YELLOW;
    else if (strcmp(input, "GREEN") == 0)
        signal = GREEN;
    else {
        printf("Invalid input\n");
        return 1;
    }

    switch (signal) {
        case RED:
            printf("Stop\n");
            break;
        case YELLOW:
            printf("Wait\n");
            break;
        case GREEN:
            printf("Go\n");
            break;
    }
    return 0;
}
