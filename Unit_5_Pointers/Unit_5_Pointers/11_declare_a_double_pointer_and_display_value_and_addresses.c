// Unit 5, Program 11 - Declare a Double Pointer and Display Value and Addresses

#include <stdio.h>

int main() {
    int num = 42;
    int *ptr;
    int **pptr;
    ptr = &num;
    pptr = &ptr;
    printf("Value of num            = %d\n", num);
    printf("Value using *ptr        = %d\n", *ptr);
    printf("Value using **pptr      = %d\n", **pptr);
    printf("Address of num          = %p\n", (void *)&num);
    printf("Address stored in ptr   = %p\n", (void *)ptr);
    printf("Address of ptr          = %p\n", (void *)&ptr);
    printf("Address stored in pptr  = %p\n", (void *)pptr);
    return 0;
}
