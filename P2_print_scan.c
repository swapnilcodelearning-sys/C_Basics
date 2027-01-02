#include<stdio.h>
int main(){
    int age;
    char fname[40], lname[40];
    float weight, height;
    printf("Enter your name: ");
    scanf("%s %s", fname, lname);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter your weight: ");
    scanf("%f", &weight);
    printf("Enter your height: ");
    scanf("%f", &height);

    printf("\nYour name is: %s %s", fname, lname);
    printf("\nYour age is: %d", age);
    printf("\nYour weight is: %.2f", weight);
    printf("\nYour height is: %.2f\n", height);
    
    return 0;
}