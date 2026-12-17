// Unit 5, Program 10 - Display a String Using a Character Pointer

#include <stdio.h>

int main() {
    char str[] = "Programming";
    char *ptr = str;
    printf("String using pointer: ");
    while (*ptr != '\0') {
        printf("%c", *ptr);
        ptr++;
    }
    printf("\n");
    return 0;
}
