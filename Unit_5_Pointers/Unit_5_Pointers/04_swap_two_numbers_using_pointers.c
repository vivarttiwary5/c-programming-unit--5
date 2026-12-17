// Unit 5, Program 4 - Swap Two Numbers Using Pointers

#include <stdio.h>

int main() {
    int a, b, temp;
    int *p1, *p2;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    p1 = &a;
    p2 = &b;
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    printf("After swapping : a = %d, b = %d\n", a, b);
    return 0;
}
