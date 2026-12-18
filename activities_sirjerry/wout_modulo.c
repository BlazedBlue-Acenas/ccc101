#include "stdio.h"

void main () {

    int blazed, acenas;
    printf("Enter your integer: ");
    scanf("%i", &blazed);

    acenas = blazed; 

     while (acenas > 0) {
        acenas -=2;
    }
if (acenas == 0) printf("%i is even", blazed);
else printf("%i is odd", blazed);
}