#include<stdio.h>

int calculate_average(int *arr, int n){
    int sum = 0;
    for(int i=0; i<n; i++){
        sum += *(arr+i);
    }
    return sum/n;
}

int main(){
    int arr[] = {100,200,300,400,500};
    int n = sizeof(arr)/sizeof(arr[0]);
    int *ptr = arr;
    int avg = calculate_average(ptr, n);
    printf("Average: %d\n", avg);
}