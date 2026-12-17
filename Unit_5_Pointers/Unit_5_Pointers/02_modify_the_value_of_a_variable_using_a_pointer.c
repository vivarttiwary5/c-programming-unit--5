// Unit 5, Program 2 - Modify the Value of a Variable Using a Pointer

#include <stdio.h>

int main() {
    int num, *ptr;
    printf("Enter an integer: ");
    scanf("%d", &num);
    ptr = &num;
    printf("Before change: num = %d\n", num);
    *ptr = *ptr + 10;
    printf("After adding 10 using pointer: num = %d\n", num);
    return 0;
}
