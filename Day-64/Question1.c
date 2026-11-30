/*Write a program to take a string s as input.
 The task is to find the length of the longest substring without repeating characters.
 Print the length as output.
*/
#include <stdio.h>
#include <string.h>
int main(){
    char s[1000];
    int i, j, k;
    int length, maxLength = 0;
    int repeat;
    printf("Enter a string: ");
    scanf("%999s", s);
    length = strlen(s);
    for(i = 0; i < length; i++){
        repeat = 0;
        for(j = i; j < length; j++){
            repeat = 0;
            for(k = i; k < j;k++){
                if(s[k] == s[j]){
                    repeat = 1;
                    break;
                }
            }
            if(repeat == 1){
                break;
            }
            if(j - i + 1 > maxLength){
                maxLength = j - i + 1;
            }
        }
    }
    printf("Longest substring length = %d\n", maxLength);
    return 0;
}

