#include<stdint.h>
#include<stdio.h>

void normal_counter(){
    int c = 0;
    c++;
    printf("Normal counter: %d\n", c);
}
void static_counter(){
    static int c = 0;
    c++;
    printf("Static counter: %d\n", c);
}


int main(){
    normal_counter(); // Each time this function is called, the variable 'c' is re-initialized to 0, so it will always print 1.
    normal_counter(); // This will also print 1, as 'c' is reset to 0 each time the function is called.

    static_counter(); // The first time this function is called, 'c' is initialized to 0 and then incremented to 1. It will print 1.
    static_counter(); // The second time this function is called, 'c' retains its value from the previous call (which was 1), so it will be incremented to 2 and print 2.
    int a = 10;
    int *b = &a; 
    printf("%d\n", b); // 
    printf("%p\n", *b); // 
    return 0;
}


