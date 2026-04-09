#include<stdio.h>

void bubble_sort(int arr[], int n){
    int temp;
    
    for(int i = 0; i < n-1; i++){
        int flag=0;
        for(int j = 0; j < n-1-i; j++){

    // if we continuing both loop (from 0 to n-1) then code also be executed.
    // we can use j loop either (n-1) or (n-1-i)

            if(arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                flag=1;
            }
        }
        if(flag==0)
        break;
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

    bubble_sort(arr, n);

    printf("\n"); 
    printf("Sorted array :\n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    
    return 0;
}