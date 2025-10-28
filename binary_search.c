#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int binary_search(int arr[],int n, int key){
    int left = 0, right = n-1;
    
    while(left<=right){
        int mid = left+(right-left)/2;
        if(arr[mid]==key){
            return mid;
        }
        else if(arr[mid]<key){
            left=mid+1;
        }
        else{
            right=mid-1;
        }
    }
    return -1;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high]; 
    int i = (low - 1);

    for (int j = low; j <= high - 1; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

void quick_sort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quick_sort(arr, low, pi - 1);   
        quick_sort(arr, pi + 1, high);  
    }
}

void random_array_genetator(int arr[],int n){
    for(int i=0;i<n;i++){
        arr[i]=rand()%10000;
    }
}

int main(){
    int n,key,index;
    printf("enter array size n:");
    scanf("%d",&n);
    int *arr = (int*)malloc(n*sizeof(int));
    random_array_genetator(arr,n);

    quick_sort(arr,0,n-1);

    // for(int i=0;i<n;i++){
    //     printf("arr[%d]:%d\n",i,arr[i]);
    // }
    
    printf("enter key:");
    scanf("%d",&key);
    
    clock_t start = clock();
    for(int i=0;i<1000000;i++){ //Added iterations = 1000000 so that binary search runs many times, making the execution time measurable.
    index = binary_search(arr,n,key);
    }
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC / 1000.0;
  
    
    printf("index is : %d\n",index);
    printf("Time taken to search %d is: %.6f seconds\n", key, time_taken);

    free(arr);
    return 0;
}