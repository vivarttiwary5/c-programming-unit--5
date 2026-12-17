// Unit 5, Program 16 - Swap Two Pointers Using a Double Pointer

#include <stdio.h>

void swap_pointers(int **x, int **y) {
    int *temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a, b;
    int *p1, *p2;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    p1 = &a;
    p2 = &b;
    printf("Before swapping pointers: *p1 = %d, *p2 = %d\n", *p1, *p2);
    swap_pointers(&p1, &p2);
    printf("After swapping pointers : *p1 = %d, *p2 = %d\n", *p1, *p2);
    printf("Original variables remain: a = %d, b = %d\n", a, b);
    return 0;
}
