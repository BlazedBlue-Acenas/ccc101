//* ACENAS, BLAZED BLUE C. *//
//* SECTION: B182.1 *//
//* COURSE: CC101 *//

#include "stdio.h"

#define SIZE 6

int main() {
    int acenas[SIZE];
    int sum = 0;
    int highest, lowest;
    int highIndex = 0, lowIndex = 0;
    int count = 0;
    double average;

//Ask the user to enter 6 scores//
    printf("Enter 6 scores: ");

//Get the scores and add them together//
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &acenas[i]);
        sum += acenas[i];
    }

//Find the average of the scores//
    average = (double)sum / SIZE;

//Use the first score as the starting highest and lowest value//
    highest = acenas[0];
    lowest = acenas[0];

//Find the highest and lowest scores and their indexes//
    for (int i = 1; i < SIZE; i++) {
        if (acenas[i] > highest) {
            highest = acenas[i];
            highIndex = i;
        }

        if (acenas[i] < lowest) {
            lowest = acenas[i];
            lowIndex = i;
        }
    }

//Count the scores that are higher than the average//
    for (int i = 0; i < SIZE; i++) {
        if (acenas[i] > average) {
            count++;
        }
    }

//Show all the results//
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", count);

    return 0;
}