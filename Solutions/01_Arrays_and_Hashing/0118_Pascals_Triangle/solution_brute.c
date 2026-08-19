#include <stdio.h>

int main() {
    int row;

    printf("Enter the number of rows to be printed in Pascal's triangle: ");
    scanf("%d", &row);

    for (int i = 1; i <= row; i++) {

        int ans = 1;

        // Print spaces for triangle shape
        for (int space = 1; space <= row - i; space++) {
            printf("  ");
        }

        for (int j = 1; j <= i; j++) {

            printf("%d   ", ans);

            // Calculate next element
            ans = ans * (i - j) / j;
        }

        printf("\n");
    }

    return 0;
}