// Unit 5, Program 18 - Sum of Array Elements Using a Double Pointer

#include <stdio.h>

int main() {
    int arr[50], n, i, sum = 0;
    int *ptr, **pptr;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    ptr = arr;
    pptr = &ptr;
    for (i = 0; i < n; i++) {
        sum = sum + *(*pptr + i);
    }
    printf("Sum of array elements = %d\n", sum);
    return 0;
}
