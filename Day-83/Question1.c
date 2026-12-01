//
#include <stdio.h>
enum Months{
    JAN = 1, FEB, MAR, APR, MAY, JUN,
    JUL, AUG, SEP, OCT, NOV, DEC
};
int main(){
    enum Months month;
    char input[10];
    printf("Enter month (JAN-DEC): ");
    scanf("%9s", input);
    switch(input[0])
    {
        case 'J':
        case 'j':
            if(input[1] == 'A' || input[1] == 'a')
                month = JAN;
            else if(input[1] == 'U' || input[1] == 'u')
            {
                if(input[2] == 'N' || input[2] == 'n')
                    month = JUN;
                else
                    month = JUL;
            }
            else
                return printf("Invalid month!\n"), 1;
            break;
        case 'F': case 'f': month = FEB; break;
        case 'M': case 'm':
            month = (input[2] == 'R' || input[2] == 'r') ? MAR : MAY;
            break;
        case 'A': case 'a':
            month = (input[1] == 'P' || input[1] == 'p') ? APR : AUG;
            break;
        case 'S': case 's': month = SEP; break;
        case 'O': case 'o': month = OCT; break;
        case 'N': case 'n': month = NOV; break;
        case 'D': case 'd': month = DEC; break;
        default:
            printf("Invalid month!\n");
            return 1;
    }
    switch(month)
    {
        case JAN: case MAR: case MAY: case JUL:
        case AUG: case OCT: case DEC:
            printf("31 days\n");
            break;
        case APR: case JUN: case SEP: case NOV:
            printf("30 days\n");
            break;
        case FEB:
            printf("28 or 29 days\n");
            break;
    }
    return 0;
}
