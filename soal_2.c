#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int n;
    scanf("%d", &n);

    for (int i = 1; i < n; i++) {
        for (int j = 2; j <= n - i ; j++) {
            printf(" ");
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            printf("*");
        }
        printf("\n");
    }
    
    for (int l = 2; l <= (2 * n - 1) / 2; l++) {
        printf(" ");
    }
    printf("*");

    return 0;
}




