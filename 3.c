#include <stdio.h>

int main() {
    char str[100];
    int count[26] = {0};

    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            count[str[i] - 'a']++;
        }
    }

    for (int i = 0; i < 26; i++) {
        if (count[i] > 0) {
            printf("%c -> %d\n", i + 'a', count[i]);
        }
    }

    return 0;
}
