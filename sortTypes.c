#include <stdio.h>
#include <stdlib.h>

#define MAX 100

void swap(int *xp, int *yp) {
    int temp = *xp;
    *xp = *yp;
    *yp = temp;
}

void selectionSort(int arr[], int n) {
    int i, j, min_idx;
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++)
            if (arr[j] < arr[min_idx])
                min_idx = j;
        swap(&arr[min_idx], &arr[i]);
    }
}

void bubbleSort(int arr[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swap(&arr[j], &arr[j + 1]);
}

void insertionSort(int arr[], int n) {
    int i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

void printArray(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[MAX], originalArr[MAX];
    int n, i, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &originalArr[i]);
    }

    while (1) {
        for (i = 0; i < n; i++) {
            arr[i] = originalArr[i];
        }

        printf("\n--- Sorting Menu ---\n");
        printf("Original Array: ");
        printArray(arr, n);
        printf("1. Bubble Sort\n");
        printf("2. Selection Sort\n");
        printf("3. Insertion Sort\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                bubbleSort(arr, n);
                printf("Sorted by Bubble Sort: ");
                break;
            case 2:
                selectionSort(arr, n);
                printf("Sorted by Selection Sort: ");
                break;
            case 3:
                insertionSort(arr, n);
                printf("Sorted by Insertion Sort: ");
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
                continue;
        }
        printArray(arr, n);
    }
    return 0;
}
