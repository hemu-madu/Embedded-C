#include <stdio.h>
int main() {
    char s[200];
    int seen[256] = {0};
    int index = 0;
    printf("Enter string: ");
    scanf("%s", s);
    for (int i = 0; s[i]; i++) {
        unsigned char ch = s[i];
        if (!seen[ch]) {
            seen[ch] = 1;
            s[index++] = s[i];
        }
    }
    s[index] = '\0';
    printf("String after removing duplicates: %s\n", s);
    return 0;
}