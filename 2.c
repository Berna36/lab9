#include<stdio.h>
int main() {
    char s1[50], s2[50];

    fgets(s1, sizeof(s1), stdin);
    fgets(s2, sizeof(s2), stdin);

    int result = myStrcmp(s1, s2);

    if (result == 0)
        printf("Низовете са равни");
    else if (result < 0)
        printf("Първият е по-малък");
    else
        printf("Първият е по-голям");

    return 0;
}
