#include <stdio.h>
#include <string.h>

void reverseWords(char *str) {
    char words[20][50];
    int count = 0;
    char *token = strtok(str, " ");
    while (token) {
        strcpy(words[count++], token);
        token = strtok(NULL, " ");
    }
    for (int i = count - 1; i >= 0; i--)
        printf("%s ", words[i]);
}

int main() {
    char s[] = "C makes life easier";
    reverseWords(s);
}