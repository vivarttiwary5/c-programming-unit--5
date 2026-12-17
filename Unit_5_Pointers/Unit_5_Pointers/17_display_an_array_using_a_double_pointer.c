// Unit 5, Program 17 - Display an Array Using a Double Pointer

#include <stdio.h>

int main() {
    int arr[5] = {5, 10, 15, 20, 25};
    int *ptr = arr;
    int **pptr = &ptr;
    int i;
    printf("Array elements using double pointer: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", *(*pptr + i));
    }
    printf("\n");
    return 0;
}
