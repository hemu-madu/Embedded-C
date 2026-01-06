#include <stdio.h>
#include <string.h>

int main() {
    char sentence[200];
    char *words[20];
    int k;
    int count = 0;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    sentence[strcspn(sentence, "\n")] = '\0';

    printf("Enter k: ");
    scanf("%d", &k);

    char *token = strtok(sentence, " ");
    while (token) {
        words[count++] = token;
        token = strtok(NULL, " ");
    }

    for (int i = 0; i < count; i += k) {
        int left = i;
        int right = (i + k - 1 < count) ? i + k - 1 : count - 1;

        while (left < right) {
            char *temp = words[left];
            words[left] = words[right];
            words[right] = temp;
            left++;
            right--;
        }
    }

    printf("Result:\n");
    for (int i = 0; i < count; i++)
        printf("%s ", words[i]);

    return 0;
}