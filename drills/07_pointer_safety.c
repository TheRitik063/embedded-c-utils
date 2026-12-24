#include <stdio.h>
#include <stddef.h>
int main(void)
{
    int sensor_value = 45;

    int *ptr = NULL; // Initialize pointer to NULL

    if (ptr == NULL)
    {
        printf("Pointer is NULL\n");
    }

    ptr = &sensor_value; // Assign the address of sensor_value to ptr

    if (ptr != NULL)
    {
        printf("Sensor value: %d\n", *ptr);
    }

    ptr = NULL; // reset the pointer to NULL

    if (ptr == NULL)
    {
        printf("Pointer reset successfully\n"); // To avoid dangling pointers and ensure safety in pointer usage. 
    }
    return 0;
}