#include "stdio.h"

void main () {

    int blazed, acenas;
    printf("Enter your integer: ");
    scanf("%i", &blazed);

    acenas = blazed; 

if (acenas % 2== 0) printf("%i is even", blazed);
else printf("%i is odd", blazed);
}