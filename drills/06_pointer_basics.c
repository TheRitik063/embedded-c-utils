/*
 * This program demonstrates the basics of pointers in C.
 * It shows how to declare a pointer, assign it the address of a variable,
 * and access the value of that variable through the pointer.*/

 /*
#include<stdint.h>
#include<stdio.h>

int main(){
    int a  = 10;
    int *b = &a; // b is a pointer to an integer, and it holds the address of variable 'a'.

    printf("%d\n", a);
    printf("%p\n", &a); // prints the address of variable 'a'.
    printf("%p\n", b); // prints the address stored in pointer 'b', which is the address of variable 'a'.
    printf("%d\n", *b); // prints the value pointed to by pointer 'b', which is the value of variable 'a'.
    printf("%p\n", &b); // prints the address of the pointer variable 'b'.

}
*/

#include<stdint.h>
#include<stdio.h>

int main(){
    int sensor_value = 25;
    int *ptr = &sensor_value; // ptr is a pointer to an integer, and it holds the address of variable 'sensor_value'.
    printf("Sensor value: %d\n", sensor_value);
    printf("Address of sensor_value: %p\n", &sensor_value); // prints the address of variable 'sensor_value'.
    printf("value stored in ptr: %p\n", ptr); // prints the address stored in pointer 'ptr', which is the address of variable 'sensor_value'.
    printf("value pointed to by ptr: %d\n", *ptr); // prints the value pointed to by pointer 'ptr', which is the value of variable 'sensor_value'.
    *ptr = 75; // modifies the value of 'sensor_value' through the pointer 'ptr'.
    printf("Modified sensor value: %d\n", sensor_value); // prints the modified value of variable 'sensor_value'.
    return 0;
}