#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    int i, count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);  // Read the string including spaces

    for (i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);  // Convert to lowercase for simplicity

        if (ch >= 'a' && ch <= 'z') { // Check if it's a letter
            if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u')
                count++;  // Count consonant
        }
    }

    printf("Number of consonants in the string: %d\n", count);

    return 0;
}
