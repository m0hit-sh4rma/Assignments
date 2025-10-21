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
    printf("Reverse array is displayed as: ");
    for(int i=size-1; i>=0; i--){
        printf("%d, ", arr[i]);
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