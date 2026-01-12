#include <stdio.h>


int main() {
    int n;
    printf("Enter the number of terms in the factorial series: ");
    scanf("%d", &n);

    printf("Factorial series up to %d terms:\n", n);
    for(int i = 1; i <= n; i++) {
        printf("%llu ", factorial(i));
    }
    printf("\n");
    return 0;
}