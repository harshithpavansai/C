#include <stdio.h>

// Recursive Binary Search Function
void binarySearch(int arr[], int low, int high, int key) {
    if (low > high)
        return -1;  // Key not found

    int mid = (low + high) / 2;

    if (arr[mid] == key)
        return mid;
    else if (key < arr[mid])
        return binarySearch(arr, low, mid - 1, key);
    else
        return binarySearch(arr, mid + 1, high, key);
}

// Simple Bubble Sort
void sortArray(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n, key,result;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    // Sort the array before binary search
    sortArray(arr, n);

    printf("Sorted list: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    printf("Enter the key to search: ");
    scanf("%d", &key);

    binarySearch(arr, 0, n - 1, key);

    if (result == -1)
        printf("Key not found in the list.\n");
    else
        printf("Key found at index %d.\n", result);

    return 0;
}