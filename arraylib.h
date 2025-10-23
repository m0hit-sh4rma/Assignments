#include <stdio.h>
int findMaxIndex(int arr[], int size){
    int i;
    int max = arr[0];
    int MaxIndex;
    for(i=1; i< size; i++){
        if(arr[i]>max){
            max = arr[i];
            MaxIndex = i;
        }
    }
    return MaxIndex;
}
int findMinIndex(int arr[], int size){
    int i;
    int min = arr[0];
    int MinIndex;
    for(i=1; i<size; i++){
        if(arr[i]<min){
            min = arr[i];
            MinIndex = i;
        }
    }
    return MinIndex;
}
float findAverage(int arr[], int size){
    float sum = 0;
    for(int i=0; i<size; i++){
        sum += arr[i];
    }
    float avg = sum/size;
    return avg;
}
void displayArray(int arr[], int size){
    printf("The array is displayed as: ");
    for(int i=0; i<size; i++){
        printf("%d, ", arr[i]);
    }
    return;
}
void reverseArray(int arr[], int size){
    int i = 0;
    int j = size-1;
    while(i<=j){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    printf("Reverse array is displayed as: ");
    for(int k=0; k<size; k++){
        printf("%d ", arr[k]);
    }
    return;
}
int linearSearch(int arr[], int size, int value){
    int index;
    for(int i=0; i<size; i++){
        if(value == arr[i]){
            index = i;
        }
    }
    return index;
}