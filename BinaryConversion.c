#include <stdio.h>

int main(void) {
    int b0, b1;
    int n = 0;
    int digit;
    int p;
    char c;
    int end = 0;

    printf("Initial base b0 (2..9): ");
    scanf("%d", &b0);

    printf("Final base b1 (2..9): ");
    scanf("%d", &b1);

    printf("Insert numbers in base %d. Invalid digit to stop:\n", b0);

    /* remove the newline left after reading b1 */
    scanf("%c", &c);

    while (!end) {
        scanf("%c", &c);

        if (c == ' ' || c == '\n') {
            /* convert decimal n to base b1 */

            if (n == 0) {
                printf("0\n");
            } else {
                for (p = 1; b1 * p <= n; p = p * b1)
                    ;

                while (p > 0) {
                    printf("%d", n / p);
                    n = n % p;
                    p = p / b1;
                }

                printf("\n");
            }

            n = 0;
        } else {
            digit = c - '0';

            if (digit >= 0 && digit < b0) {
                n = b0 * n + digit;
            } else {
                end = 1;
            }
        }
    }

    return 0;
}