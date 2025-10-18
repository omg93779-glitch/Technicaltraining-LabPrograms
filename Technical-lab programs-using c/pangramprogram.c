#include <stdio.h>
#include <ctype.h> 
int isPangram(const char *str) {
    int alphabet[26] = {0}; 
    int i;

    for(i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if(isalpha(ch)) {
            alphabet[ch - 'a'] = 1; 
        }
    }

    for(i = 0; i < 26; i++) {
        if(alphabet[i] == 0)
            return 0;
    }

    return 1;
}
int main() {
    char str[1000];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    if(isPangram(str))
        printf("The string is a Pangram.\n");
    else
        printf("The string is NOT a Pangram.\n");

    return 0;
}
