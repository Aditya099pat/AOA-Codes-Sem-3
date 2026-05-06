#include <stdio.h>
#include <stdlib.h>

void add_array(int arr[], int n) {
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}

void insertion_sort(int arr[], int n) {
    for (int j = 1; j < n; j++) {
        int key = arr[j];
        int i = j - 1;
        while (i >= 0 && arr[i] > key) {
            arr[i + 1] = arr[i];
            i--;
        }
        arr[i + 1] = key;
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
    printf("Enter the size of the array: \n");
    scanf("%d", &n);
    int* arr = (int*)malloc(n * sizeof(int));
    add_array(arr, n);
    printf("Before sorting: ");
    display(arr, n);
    insertion_sort(arr, n);
    printf("After Insertion Sort: ");
    display(arr, n);
    free(arr);
}


