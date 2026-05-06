#include <stdio.h>
int i, j, low, high, temp;
int partition_1(int arr[20], int low, int high, int size){
        int pivot = arr[high];
        i= low-1;
        for(int j=low; j<=high-1; j++){
                if(arr[j]<=pivot){
                        i=i+1;
                        temp = arr[i];
                        arr[i]= arr[j];
                        arr[j]= temp;
                        }
                }
        temp=arr[i+1];
        arr[i+1]=arr[high];
        arr[high]=temp;
        printf("After sorting according to pivot:\n");
        for(int i=0;i<size;i++){
                printf("%d\t",arr[i]);
        }
        printf("\n\n");
        return i+1;
        }

void quicksort(int arr[20], int low, int high, int size){
        if(low<high){
                int pivot_index = partition_1(arr, low, high, size);
                quicksort(arr, low, pivot_index-1, size);
                quicksort(arr, pivot_index+1, high, size);
                }
        }
void main(){
        int arr[20];
        int size;
        printf("Enter the size of array:");
        scanf("%d", &size);
        printf("Enter an unsorted array of %d elements:\n", size);
        for(int i=0;i<size;i++){
                scanf("%d",&arr[i]);
        }
        printf("The unsorted aray is:\n");
        for(int i=0;i<size;i++){
                printf("%d\t",arr[i]);
        }
        printf("\n");

        low=0;
        high=size-1;

        quicksort(arr, low, high, size);
        printf("The sorted array is:\n");
        for(int i=0;i<size;i++){
                printf("%d\t",arr[i]);
        }
}

