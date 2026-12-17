// Unit 5, Program 15 - Swap Two Numbers Using a Function with Double Pointers

#include <stdio.h>

void swap(int **pp1, int **pp2) {
    int temp;
    temp = **pp1;
    **pp1 = **pp2;
    **pp2 = temp;
}

int main() {
    int a, b;
    int *p1, *p2;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    p1 = &a;
    p2 = &b;
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&p1, &p2);
    printf("After swapping : a = %d, b = %d\n", a, b);
    return 0;
}
