#include "stdio.h"

void main () {
    int blazed;
    float acenas;

    printf("(Enter two numbers(int float):");
    scanf("%i %f", &blazed, &acenas);

    if (blazed > 0) {
        printf("Your %i is positive\n", blazed);
    } else if (blazed < 0 ) {
        printf("Your %i is negative\n", blazed);
    } else {
        printf("Your %i is neutral\n", blazed);
    }

    if (acenas > 0) {
        printf("Your %.2f is positive\n", acenas);
    } else if (acenas < 0 ) {
        printf("Your %.2f is negative\n", acenas);
    } else {
        printf("Your %.2f is neutral\n", acenas);
    }

}