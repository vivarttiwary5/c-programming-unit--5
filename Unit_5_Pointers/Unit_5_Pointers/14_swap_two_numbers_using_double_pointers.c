// Unit 5, Program 14 - Swap Two Numbers Using Double Pointers

#include <stdio.h>

int main() {
    int a, b, temp;
    int *p1, *p2;
    int **pp1, **pp2;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    p1 = &a;
    p2 = &b;
    pp1 = &p1;
    pp2 = &p2;
    temp = **pp1;
    **pp1 = **pp2;
    **pp2 = temp;
    printf("After swapping : a = %d, b = %d\n", a, b);
    return 0;
}
