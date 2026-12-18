#include "stdio.h" 

int maximum(int Blazed[]) {
    int max = Blazed[0];

    for (int i=0; i < 10; i++) {
        if (Blazed[i] > max)
            max = Blazed[i];
    }
    return max;
}

int minimum(int Acenas[]) {
    int min = Acenas[0];

    for (int i=0; i < 10; i++) {
        if (Acenas[i] < min)
            min = Acenas[i];
    }
    return min;
}

void main() {
    
    int x [10] = {1,2,3,4,5,6,7,8,9,10};

    printf("Maximum number is: %i\n", maximum(x));
    printf("Minimum number is: %i\n", minimum(x));
}