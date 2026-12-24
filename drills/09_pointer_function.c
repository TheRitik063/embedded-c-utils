#include<stdio.h>
#include<stdint.h>

void update_sensor(int *ptr){
    if(ptr != NULL){ // Check if the pointer is not NULL to avoid dereferencing a NULL pointer
        *ptr = 75;
    }
    return;
}

int main(){
    int sensor_value = 25;
    printf("sensor value before update: %d\n", sensor_value);
    update_sensor(&sensor_value); // Pass the address of sensor_value to the function, so that the function can modify the original variable.
    printf("sensor value after update: %d\n", sensor_value);
    return 0;
}