#include <stdio.h>
#include <stdlib.h>

void add_array(int arr[], int n) {
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}

void selection_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_index = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_index]) {
                min_index = j;
            }
        }

        int temp = arr[i];
        arr[i] = arr[min_index];
        arr[min_index] = temp;
    }
}

void display(int arr[], int n) {
    printf("The array is:\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t", arr[i]);
    }
    printf("\n");
}

void main() {
    int n;
    printf("Enter the size of the array:\n");
    scanf("%d", &n);
    int* arr = (int*)malloc(n * sizeof(int));
    add_array(arr, n);
    printf("Before sorting: ");
    display(arr, n);
    selection_sort(arr, n);
    printf("After Selection Sort: ");
    display(arr, n);
    free(arr);
}

