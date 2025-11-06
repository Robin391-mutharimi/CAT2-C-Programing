/*
NAME:Robin Mutharimi
REG NO:CT101/G/26555/25
DESCRIPTION:program to demonstrate how to declare,initialize,and print 2D Array.
            It uses nested for loops to traverseand displaythe contents of 2*2
            integer array.
DATE:06/11/2025
*/
#include <stdio.h>

int main() {
    // Declare and initialize the 2D array
    int scores[2][2] = {
        {65, 92},
        {35, 67}
    };

    // Print the elements using nested for loops
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", scores[i][j]);
        }
        printf("\n"); 
    }

    return 0;
}