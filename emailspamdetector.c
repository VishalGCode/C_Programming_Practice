// email spam detector in c
#include <stdio.h>
#include <string.h>
int main() {
    char email[100];
    printf("Enter the email content: ");
    fgets(email, sizeof(email), stdin);

    if (strstr(email, "free") != NULL || strstr(email, "win") != NULL || strstr(email, "prize") != NULL) {
        printf("This email is likely to be spam.\n");
    } else {
        printf("This email is not likely to be spam.\n");
    }
    return 0;
}