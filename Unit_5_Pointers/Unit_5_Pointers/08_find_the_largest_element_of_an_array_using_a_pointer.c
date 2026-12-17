// Unit 5, Program 8 - Find the Largest Element of an Array Using a Pointer

#include <stdio.h>

int main() {
    int arr[50], n, i, largest;
    int *ptr;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    ptr = arr;
    largest = *ptr;
    for (i = 1; i < n; i++) {
        if (*(ptr + i) > largest) {
            largest = *(ptr + i);
        }
    }
    printf("Largest element = %d\n", largest);
    return 0;
}
