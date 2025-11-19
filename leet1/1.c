#include <stdio.h>

int isVowel(char c) {
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
           c=='A'||c=='E'||c=='I'||c=='O'||c=='U';
}

void reverseVowels(char *s) {
    int i = 0;
    int j = 0;

    while (s[j] != '\0') j++;
    j--;  

    while (i < j) {
        while (i < j && !isVowel(s[i])) i++;
        while (i < j && !isVowel(s[j])) j--;

        if (i < j) {
            char temp = s[i];
            s[i] = s[j];
            s[j] = temp;
            i++;
            j--;
        }
    }
}

int main() {
    char s[300005];
    scanf("%s", s);

    reverseVowels(s);
    printf("%s\n", s);

    return 0;
}

