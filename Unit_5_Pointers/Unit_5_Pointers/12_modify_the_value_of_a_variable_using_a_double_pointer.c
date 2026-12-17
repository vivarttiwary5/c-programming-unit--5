// Unit 5, Program 12 - Modify the Value of a Variable Using a Double Pointer

#include <stdio.h>

int main() {
    int num;
    int *ptr, **pptr;
    printf("Enter an integer: ");
    scanf("%d", &num);
    ptr = &num;
    pptr = &ptr;
    printf("Before change: num = %d\n", num);
    **pptr = **pptr * 2;
    printf("After doubling using **pptr: num = %d\n", num);
    return 0;
}
