// Simple Firewall Simulator in c
#include <stdio.h>
#include <string.h>
int main() {
    char ip[20];
    printf("Enter the IP address to check: ");
    scanf("%s", ip);

    if (strcmp(ip, "asdffff") == 0 || strcmp(ip, "dsfasfa") == 0) {
        printf("Access denied for IP: %s\n", ip);
    } else {
        printf("Access granted for IP: %s\n", ip);
    }
    return 0;
}