#include <stdio.h>
#include <string.h>
int main() {
    char s[200];
    char *words[50];
    int count = 0;
    printf("Enter a sentence: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    char *token = strtok(s, " ");
    while (token) {
        words[count++] = token;
        token = strtok(NULL, " ");
    }
    printf("Unique words:\n");
    for (int i = 0; i < count; i++) {
        int found = 0;
        for (int j = 0; j < i; j++) {
            if (strcmp(words[i], words[j]) == 0) {
                found = 1;
                break;
            }
        }
        if (!found)
            printf("%s ", words[i]);
    }
    return 0;
}