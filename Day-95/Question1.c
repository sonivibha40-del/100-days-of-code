//Return a structure containing top student's details from a function.
#include <stdio.h>
struct Student{
    char name[50];
    int roll;
    int marks;
};
struct Student findTopper(struct Student s[], int n){
    int i, top = 0;
    for(i = 1; i < n; i++)
    {
        if(s[i].marks > s[top].marks)
        {
            top = i;
        }
    }
    return s[top];
}
int main(){
    struct Student s[100], topper;
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);
    if(n < 1 || n > 100)
    {
        printf("Invalid number of students!");
        return 1;
    }
    for(i = 0; i < n; i++)
    {
        printf("Enter name, roll and marks: ");
        scanf("%49s %d %d", s[i].name, &s[i].roll, &s[i].marks);
    }
    topper = findTopper(s, n);
    printf("Top Student: %s | Roll: %d | Marks: %d\n",
           topper.name, topper.roll, topper.marks);
    return 0;
}

