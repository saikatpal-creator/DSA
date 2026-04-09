#include <stdio.h>

// Function for recursive binary search
int recursive_binary(int a[], int low, int high, int key) {
    if (low <= high) {
        int mid = low + (high - low) / 2; // To prevent overflow

        if (a[mid] == key) {
            return mid; // Element found
        } else if (a[mid] > key) {
            return recursive_binary(a, low, mid - 1, key); // Search in the left half
        } else {
            return recursive_binary(a, mid + 1, high, key); // Search in the right half
        }
    }
    return -1; // Element not found
}

int main() {
    int a[10], n, key, i, result;

    // Input the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Input the sorted array
    printf("Enter the sorted elements: \n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Display the array
    printf("The array is: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    // Input the key to search
    printf("Enter the key to search: ");
    scanf("%d", &key);

    // Perform recursive binary search
    result = recursive_binary(a, 0, n - 1, key);

    // Display the result
    if (result == -1) {
        printf("Element not found in the array.\n");
    } else {
        printf("Element found at index %d.\n", result);
    }

    return 0;
}