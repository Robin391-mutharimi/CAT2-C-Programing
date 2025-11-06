/*
NAME:Robin Mutharimi
REG NO:CT101/G/26555/25
DESCRIPTION:A program to calculate an employee's weekly pay
DATE:06/11/2025
*/
#include <stdio.h>

int main() {
    double hours, wage;
    double gross_pay, taxes, net_pay;

    // Input
    printf("Enter hours worked in a week: ");
    scanf("%lf", &hours);

    printf("Enter hourly wage: ");
    scanf("%lf", &wage);

    // Gross pay calculation
    if (hours <= 40) {
        gross_pay = hours * wage;
    } else {
        gross_pay = (40 * wage) + ((hours - 40) * wage * 1.5);
    }

    // Tax calculation
    if (gross_pay <= 600) {
        taxes = gross_pay * 0.15;
    } else {
        taxes = (600 * 0.15) + ((gross_pay - 600) * 0.20);
    }

    // Net pay
    net_pay = gross_pay - taxes;

    // Output
    printf("\nGross Pay: $%.2f\n", gross_pay);
    printf("Taxes: $%.2f\n", taxes);
    printf("Net Pay: $%.2f\n", net_pay);

    return 0;
}