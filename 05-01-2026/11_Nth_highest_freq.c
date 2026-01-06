#include <stdio.h>
int main() {
    char s[100];
    int freq[256] = {0};
    int n;
    printf("Enter string: ");
    scanf("%s", s);
    printf("Enter n: ");
    scanf("%d", &n);
    for (int i = 0; s[i]; i++)
        freq[(unsigned char)s[i]]++;
    for (int k = 1; k <= n; k++) {
        int max = 0;
        char ch = 0;
        for (int i = 0; i < 256; i++) {
            if (freq[i] > max) {
                max = freq[i];
                ch = i;
            }
        }
        if (k == n) {
            printf("%c %d\n", ch, max);
            break;
        }
        freq[(unsigned char)ch] = 0;
    }
    return 0;
}