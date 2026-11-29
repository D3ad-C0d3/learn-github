/*
 * 2. Array Operations — Sum and Maximum
 Difficulty: Medium

 Write a C program that:
 - Takes 5 integers into an array.
 - Calculates the sum of all elements.
 - Finds the largest and smallest elements.
 - Prints their values and indices.
 Concepts: Array traversal, comparisons, accumulation.
 */

#include <stdio.h>
#define LENGTH 10

int arr[5];

int main(){
    int sum = 0;
    for (int i=0;i<LENGTH;i++){
        int choice;
        printf("Enter integer %d:",i+1);
        scanf("%d",&choice);
        printf("\n");
        arr[i] = choice;
        sum+=choice;
    }
    int max=arr[0];
    int min=arr[0];
    for (int i=1;i<LENGTH;i++){
        if (arr[i]>max){
            max = arr[i];
        }
        if (arr[i]<min){
            min = arr[i];
        }
    }
    printf("\n\nResults:\n");
    printf("Sum: %d\n",sum);
    printf("Max: %d\n",max);
    printf("Min: %d\n",min);
    return 0;
}
