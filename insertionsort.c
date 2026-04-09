#include<stdio.h>
void Insertion_sort(int arr[],int n){
    int temp,j;
    for(int i=1;i<n;i++){
        temp=arr[i];
        j = i-1;
        while(j>=0 && arr[j]>temp){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = temp;

    }

    printf("\n"); 
    printf("Sorted array :\n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    } 
}

int main(){
    int n;
    printf("Enter the size of array :");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements of array :");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Unsorted array :\n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    Insertion_sort(arr,n);
    return 0;
}