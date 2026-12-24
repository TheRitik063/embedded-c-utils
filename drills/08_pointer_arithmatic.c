#include<stdio.h>
#include<stdint.h>

int main(){
    int arr[] = {10,20,30,40,50};
    int n = sizeof(arr)/sizeof(arr[0]);
    int *ptr = arr; // ptr points to the first element of the array
    for(int i=0;i<n;i++){
        printf("Value at index %d: %d\n", i, *(ptr+i));
    }

    printf("%d\n", *ptr);
    printf("%d\n", *(ptr+2));
    printf("%d\n", *(ptr+4));
    return 0;
}
