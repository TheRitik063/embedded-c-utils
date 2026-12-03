#include<stdio.h>
#include<stdint.h>
int main(void){
    unsigned int a = 1;
    int b = -1;
    if (a > b) { // When comparing unsigned int with int of the same rank, the signed int is converted to unsigned int; therefore, -1 becomes UINT_MAX, making 1 > UINT_MAX FALSE.
        printf("Condition is true\n");
    } else {
        printf("Condition is false\n");
    }
    return 0;
}