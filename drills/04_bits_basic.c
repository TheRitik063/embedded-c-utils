#include<stdint.h>
#include<stdio.h>

uint32_t set_bit(uint32_t x, uint8_t n){ // To set a bit, we create a mask with a 1 at the desired position and perform a bitwise OR (|) operation with the original number.
    uint32_t mask = 1U;
    mask = mask << n;
    uint32_t result = x | mask;
    printf("Result after setting bit %d of %u is : %u\n",n,x,result );
    return result;
}

uint32_t clear_bit(uint32_t x, uint8_t n){ // To clear a bit, we create a mask with 1 do left shift operation and then invert it to have 0 at the desired position and 1s elsewhere. We then perform a bitwise AND (&) operation with the original number.
    uint32_t mask = 1U;
    mask = mask <<n;
    mask = ~mask;
    uint32_t result = x & mask;
    printf("Result after clearing bit %d of %u is : %u\n",n,x,result );
    return result;
}

uint32_t toggle_bit(uint32_t x, uint8_t n){ // To toggle a bit, we create a mask with a 1 at the desired position and perform a bitwise XOR (^) operation with the original number. This will flip the bit at that position.
    uint32_t mask = 1U;
    mask = mask << n;
    uint32_t result = x ^ mask;
    printf("Result after toggling the bit %d of %u is : %u\n", n,x,result);
    return result;
}
uint32_t test_bit(uint32_t x, uint8_t n){ // To test a bit, we create a mask with a 1 at the desired position and perform a bitwise AND (&) operation with the original number. If the result is greater than 0, the bit is set; otherwise, it is clear.
    uint32_t mask = 1U;
    mask = mask << n;
    uint32_t result = x & mask;
    uint8_t r;
    if(result > 0){
        r = 1;
    }
    else{
        r = 0;
    }
    printf("Result after testing the bit %d of %u is : %d \n", n,x,r);
    return 0;
}


/*uint32_t test_bit(uint32_t x, uint8_t n) { // Testing a bit involves creating a mask with a 1. Then do right shift at the desired position and performing a bitwise AND (&) operation with the original number. If the result is greater than 0, the bit is set; otherwise, it is clear.
    uint32_t mask = 1U;
    uint32_t result = (x >> n) & mask; // Leaves original 'x' untouched
    printf("Result after testing the bit %d of %u is : %u \n", n, x, result);
    return result;
}*/


int main(void){
    set_bit(100, 4);
    clear_bit(101,4);
    toggle_bit(100, 5);
    test_bit(100, 5);
}