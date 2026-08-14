#include <stdio.h>

//Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.

/*
Sample Test Cases:
Input 1:
1000 5 2
Output 1:
Simple Interest=100, Compound Interest=102.5

Input 2:
5000 7 3
Output 2:
Simple Interest=1050, Compound Interest=1125.76

*/

int main() {
    int principal, rate, time;
    
    printf("Enter principal, rate, and time: ");
    scanf("%d %d %d", &principal, &rate, &time);
    
    float simple_interest = (float) ((principal * rate * time) / 100);
    float compound_interest = (float) (principal * (pow((1 + rate / 100), time)) - principal);
    
    printf("Simple Interest=%.2f, Compound Interest=%.2f\n", simple_interest, compound_interest);
    
    return 0;
} 

//Q10: Write a program to input time in seconds and convert it to hours:minutes:seconds format.

/*
Sample Test Cases:
Input 1:
3661
Output 1:
1:1:1

Input 2:
7322
Output 2:
2:2:2

*/

int main() {
    int seconds, minutes, hours;
    
    printf("Enter time in seconds: ");
    scanf("%d", &seconds);
    
    hours = (seconds / 60) / 60;
    minutes = (seconds / 60) % 60;
    seconds = seconds % 60;
    
    printf("%d:%d:%d\n", hours, minutes, seconds);
    
    return 0;
}