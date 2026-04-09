#include<stdio.h>
#include<limits.h>

void selection_sort(int arr[], int n){
    int temp;
    
    for(int i = 0; i < n-1; i++){
        // int min = arr[i];
        int minidx =i;
        
        for(int j = i+1; j < n; j++){
            if(arr[minidx] > arr[j]){
                // min = arr[j];
                minidx = j;
            }
        }
        if(minidx!=i)
        {
        temp = arr[minidx];
        arr[minidx] = arr[i];
        arr[i] = temp;
        }
    }
    return;
}

int main(){
    int n;
    printf("Enter the size of array :");
    scanf("%d", &n);
    int arr[n];
    
    printf("Enter the elements of array :\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    printf("Unsorted array :\n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    selection_sort(arr, n);

    printf("\n"); 
    printf("Sorted array :\n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}



// #include<stdio.h>

// void selection_sort(int arr[], int n) {
//     int temp;
    
//     for (int i = 0; i < n-1; i++) {  // Loop through unsorted portion
//         int minidx = i;  // Assume the first unsorted element is the minimum
//         for (int j = i+1; j < n; j++) {  // Find the minimum in the unsorted portion
//             if (arr[j] < arr[minidx]) {
//                 minidx = j;
//             }
//         }
//         // Swap the found minimum element with the first element of the unsorted portion
//         temp = arr[minidx];
//         arr[minidx] = arr[i];
//         arr[i] = temp;
//     }
// }

// int main() {
//     int n;
//     printf("Enter the size of the array: ");
//     scanf("%d", &n);
//     int arr[n];
    
//     printf("Enter the elements of the array:\n");
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     printf("Unsorted array:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     selection_sort(arr, n);

//     printf("\nSorted array:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }