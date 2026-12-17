// Unit 5, Program 19 - Display an Array of Strings Using a Double Pointer

#include <stdio.h>

int main() {
    char *names[3] = {"Aarav", "Diya", "Rohan"};
    char **pptr = names;
    int i;
    printf("Names using double pointer:\n");
    for (i = 0; i < 3; i++) {
        printf("%d. %s\n", i + 1, *(pptr + i));
    }
    return 0;
}
