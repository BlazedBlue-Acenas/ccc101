//* ACENAS, BLAZED BLUE C. *//
//* SECTION: B182.1 *//
//* COURSE: CC101 *//

#include "stdio.h"

void swap(int *k, int *y) { //Swaps the values of two variables using pointers
    int temp; //Temporarily holds a value while swapping
    temp = *k; //Stores the value of k
    *k = *y; //Changes the value of k to the value of y
    *y = temp; //Changes the value of y to the old value of k
}

int main() {
    int f, l; 

    printf("Enter two numbers (f l): ");
    scanf("%d %d", &f, &l);

    printf("Before: f=%d l=%d\n", f, l); //Shows the values before swapping

    swap(&f, &l); //Calls the swap function to exchange the values

    printf("After:  f=%d l=%d\n", f, l); //Shows the values after swapping

    printf("Address of x: %p\n", (void *)&f); //Shows the memory address of variable f

    return 0;
}