#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (n <= 0) {
        printf("No duplicates found\n");
        return 0;
    }

    int a[n];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

    int found = 0;
    for (int i = 0; i < n - 1 && !found; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                found = 1;
                break;
            }
        }
    }

    if (found) {
        printf("Duplicate found\n");
    } else {
        printf("No duplicates found\n");
    }
    return 0;
}