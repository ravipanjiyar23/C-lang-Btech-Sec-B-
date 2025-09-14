#include <stdio.h>
int main() {
    int n = 5;  // number of rows
    for (int i = n; i>=1; i--) {
        // print leading spaces
        for (int j = i; j < n; j++) {
            printf("  ");
        }
        // print stars
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
