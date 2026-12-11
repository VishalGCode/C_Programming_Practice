#include <stdio.h>
int main() {
    int n,i,j,flag=0;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for ( i = 0; i < n; i++)
    {
        for(j=i; j < n; j++)
        {
            if (a[i] == a[j])
            flag++;
        }        
    }
    if (flag) {
        printf("Duplicate found\n");
    } else {
        printf("No duplicates found\n");
    }
    return 0;
            
    
    