#include <stdio.h>
#include <string.h>

void addStrings(char s1[], char s2[]) {
    char res[2000];
    int i=strlen(s1)-1, j=strlen(s2)-1, k=0, carry=0;

    while (i>=0 || j>=0 || carry) {
        int sum = carry;
        if (i>=0) 
            sum += s1[i--]-'0';
        if (j>=0) 
            sum += s2[j--]-'0';

        res[k++] = (sum % 10) + '0';
        carry = sum / 10;
    }

    for (int x=k-1; x>=0; x--) 
        printf("%c", res[x]);
}

int main() {
    char s1[] = "10000000";
    char s2[] = "89990000";
    addStrings(s1, s2);
}