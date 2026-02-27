#include <stdio.h>


int factorial(int n) {

    int total = 1;

    for (int i=1; i<=n; i++) {
        total *= i;
    }

    return total;
}


int nChooseK(int n, int k) {

    int total;

    int numerator = factorial(n);
    int denominator = factorial(k) * factorial((n-k));
    total = numerator / denominator;

    return total;
}


int main() {

    int num_of_rows;
    int newNum;

    printf("Enter the number of rows you would like to see of Pascal's Triangle: ");
    scanf("%d", &num_of_rows);

    for (int n=0; n<=num_of_rows-1; n++) {
        printf("%*s", (num_of_rows - n ), "");
        for (int k=0; k<=n; k++) {
            newNum = nChooseK(n, k);
            printf("%d ", newNum);
        }
        printf("\n");
    }

    return 0;
}