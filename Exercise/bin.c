#include <stdio.h>

void arrangeBinaryDigits(char *binaryString) {
    char *ptr1 = binaryString;
    char *ptr2 = binaryString;

    while (*ptr2 != '\0') {
        // Find the next occurrence of a different digit
        while (*ptr2 == *ptr1) {
            ptr2++;
        }

        // Swap the digits if they are different
        if (*ptr1 != *ptr2 && *ptr2 != '\0') {
            char temp = *ptr1;
            *ptr1 = *ptr2;
            *ptr2 = temp;
        }

        // Move to the next group of similar digits
        ptr1 = ptr2;
    }
}

int main() {
    char binaryString[65];
    printf("Enter a binary(Max 64 bits): ");
    scanf("%s", binaryString);
    printf("Original binary string: %s\n", binaryString);
    arrangeBinaryDigits(binaryString);

    printf("Arranged binary string: %s\n", binaryString);

    return 0;
}
