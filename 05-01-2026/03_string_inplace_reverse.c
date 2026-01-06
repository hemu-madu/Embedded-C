#include <stdio.h>
int main() {
    char s[] = "hello world";
    int i = 0, start = 0;
    while (1) {
        if (s[i] == ' ' || s[i] == '\0') {
            int l = start, r = i - 1;
            while (l < r) {
                char t = s[l];
                s[l] = s[r];
                s[r] = t;
                l++; 
                r--;
            }
            start = i + 1;
        }
        if (s[i] == '\0') 
            break;
        i++;
    }
    printf("%s\n", s);
    return 0;
}