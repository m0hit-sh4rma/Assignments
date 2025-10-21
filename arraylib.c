#include <stdio.h>
#include "arraylib.h"
int main(void){
    int a[] = {3, 1, 4, 1, 5};
    int n = 5;
    int value = 4;
    displayArray(a, n);

    printf("\n");
    printf("Max at index %d\n", findMaxIndex(a,n));
    printf("Min at index %d\n", findMinIndex(a,n));
    reverseArray(a,n);
    printf("\n");
    displayArray(a,n);
    printf("\n");
    printf("Value %d is at %d index.", value, linearSearch(a,n,value));

    return 0;
}