#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

/* Check if the array is sorted in ascending order */
bool is_sorted(const int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return false;
        }
    }
    return true;
}

/* Randomly permute the array using the Fisher-Yates shuffle */
void shuffle(int *arr, int n) {
    for (int i = n - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}

/* Repeatedly shuffle until sorted; returns the number of shuffles performed */
unsigned long long bogo_sort(int *arr, int n) {
    unsigned long long attempts = 0;
    while (!is_sorted(arr, n)) {
        shuffle(arr, n);
        attempts++;
    }
    return attempts;
}

int main(void) {
    int n;

    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        fprintf(stderr, "Invalid input. Please enter a non-negative integer.\n");
        return 1;
    }

    if (n == 0) {
        printf("No elements to sort.\n");
        return 0;
    }

    int *arr = malloc((size_t)n * sizeof(int));
    if (arr == NULL) {
        fprintf(stderr, "Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d integer(s):\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            fprintf(stderr, "Invalid integer input at element %d.\n", i + 1);
            free(arr);
            return 1;
        }
    }

    /* Seed the random number generator */
    srand((unsigned int)time(NULL));

    unsigned long long shuffles = bogo_sort(arr, n);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nShuffles taken: %llu\n", shuffles);

    free(arr);
    return 0;
}
