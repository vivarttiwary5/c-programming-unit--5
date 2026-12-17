// Unit 5, Program 13 - Add Two Numbers Using Double Pointers

#include <stdio.h>

int main() {
    int a, b, sum;
    int *p1, *p2;
    int **pp1, **pp2;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    p1 = &a;
    p2 = &b;
    pp1 = &p1;
    pp2 = &p2;
    sum = **pp1 + **pp2;
    printf("Sum = %d\n", sum);
    return 0;
}
