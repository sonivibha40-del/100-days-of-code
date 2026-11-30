/*Write a program to take an input array of size n.
 The array should contain all the integers between 0 to n except for one.
 Print that missing number
*/
#include <stdio.h>
int main(){
    int nums[1000];
    int n, i;
    int sum = 0, total;
    printf("Enter array size: ");
    scanf("%d", &n);
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
        sum = sum + nums[i];
    }
    total = n * (n + 1) / 2;
    printf("Missing number = %d\n", total - sum);
    return 0;
}

