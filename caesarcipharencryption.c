#include <stdio.h>
#include <string.h>
void encrypt(char *str, int shift) {
    for(int i = 0; str[i] != '\0'; i++) {
        char c = str[i];
        if(c >= 'a' && c <= 'z') {
            str[i] = (c - 'a' + shift) % 26 + 'a';
        } else if(c >= 'A' && c <= 'Z') {
            str[i] = (c - 'A' + shift) % 26 + 'A';
        }
    }
}
int main() {
    char str[100];
    int shift;
    printf("Enter a string to encrypt: ");
    fgets(str, sizeof(str), stdin);
    printf("Enter the shift value: ");
    scanf("%d", &shift);
    encrypt(str, shift);
    printf("Encrypted string: %s\n", str);
    return 0;
}