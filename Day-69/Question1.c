/*Write a program to take an integer array as input.
 Only one element will be repeated. Print the repeated element.
 Try to find the result in one single iteration.
*/
#include <stdio.h>
int main(){
    int nums[1000];
    int freq[1001] = {0};
    int n, i;
    printf("Enter array size: ");
    scanf("%d", &n);
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }
    for(i = 0; i < n; i++)
    {
        freq[nums[i]]++;
        if(freq[nums[i]] == 2)
        {
            printf("Repeated element = %d\n", nums[i]);
            break;
        }
    }
    return 0;
}

