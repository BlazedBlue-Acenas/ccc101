//* ACENAS, BLAZED BLUE C. *//
//* SECTION: B182.1 *//
//* COURSE: CC101 *//

#include "stdio.h"

//Finds a number in the array
int linearSearch(const int a[], int n, int acenas) {
    for (int i = 0; i < n; i++) { //Checks each number in the array
        if (a[i] == acenas) { //Checks if the number matches the one entered
            return i; //Returns the index of the number
        }
    }

    return -1; //Returns -1 if the number is not found
}


//Arranges the numbers from smallest to largest
void bubbleSort(int a[], int n) {
    int temp; //Used to hold a number while swapping

    for (int i = 0; i < n - 1; i++) { //Repeats the sorting process
        for (int j = 0; j < n - 1 - i; j++) { //Compares two numbers beside each other
            if (a[j] > a[j + 1]) { //Checks if the first number is bigger than the next
                temp = a[j]; //Stores the first number
                a[j] = a[j + 1]; //Moves the next number to the first position
                a[j + 1] = temp; //Moves the stored number to the next position
            }
        }
    }
}

int main() {
    int data[6] = {42, 15, 8, 23, 4, 16}; //Stores six numbers in an array
    int acenas; //Stores the number entered by the user
    int blazed; //Stores the index of the number found

    printf("Original: ");
    for (int i = 0; i < 6; i++) { //Goes through all six numbers
        printf("%d ", data[i]);
    }

    printf("\nEnter a number: ");
    scanf("%d", &acenas);

    blazed = linearSearch(data, 6, acenas); //Uses linearSearch to find the number

    if (blazed!= -1) { //Checks if the number was found
        printf("Found %d at index %d\n", acenas, blazed);
    } else {
        printf("%d not found\n", acenas);
    }

    bubbleSort(data, 6); //Uses bubbleSort to arrange the numbers

    printf("Sorted: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    return 0;
}