/*Define an enum for traffic lights (RED, YELLOW, GREEN) and 
 print 'Stop', 'Wait', or 'Go' based on its value.
*/
#include <stdio.h>
enum TrafficLight{
    RED,
    YELLOW,
    GREEN
};
int main(){
    enum TrafficLight light;
    char input[20];
    printf("Enter traffic light: ");
    scanf("%19s", input);
    if(input[0] == 'R' || input[0] == 'r')
        light = RED;
    else if(input[0] == 'Y' || input[0] == 'y')
        light = YELLOW;
    else if(input[0] == 'G' || input[0] == 'g')
        light = GREEN;
    else
    {
        printf("Invalid traffic light!\n");
        return 1;
    }
    switch(light)
    {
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

