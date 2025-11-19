#include <stdio.h>

int isPalindrome(char *s) {
    int i = 0, j = 0;

    while (s[j] != '\0') j++;
    j--;

    while (i < j) {
        if (s[i] != s[j]) 
            return 0;
        i++;
        j--;
    }
    return 1;
}

int main() {
    int n;
    scanf("%d", &n);

    char words[105][105];
int i;
    
    for (i = 0; i < n; i++) {
        scanf("%s", words[i]);
    }

    
    for (i = 0; i < n; i++) {
        if (isPalindrome(words[i])) {
            printf("%s\n", words[i]);
            return 0;
        }
    }

   
    printf("\n");  
    return 0;
}

