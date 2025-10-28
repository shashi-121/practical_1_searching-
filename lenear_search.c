#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int lenear_search(int arr[],int n, int key){
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            return i;
        }
        
    }
    return -1;
}

void random_array_genetator(int arr[],int n){
    for(int i=0;i<n;i++){
        arr[i]=rand()%10000;
    }
}

int main(){
    int n,key,index;
    printf("enter n:");
    scanf("%d",&n);
    int *arr = (int*)malloc(n*sizeof(int));
    random_array_genetator(arr,n);

    // for(int i=0;i<n;i++){
    //     printf("arr[%d]:%d\n",i,arr[i]);
    // }

    printf("enter key:");
    scanf("%d",&key);
    
    clock_t start = clock();
    for(int i=0;i<n;i++){
    index = lenear_search(arr,n,key);
    }
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC / 1000.0;
  
    
    printf("index is : %d\n",index);
    printf("Time taken to search %d is: %f seconds\n", key, time_taken);

    free(arr);
    return 0;
}