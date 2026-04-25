#include <stdio.h>

long long fatorial_iterativo(int n) {
    long long res = 1;
    for (int i = 1; i <= n; i++) res *= i;
    return res;
}

long long fatorial_recursivo(int n) {
    if (n <= 1) return 1;
    return n * fatorial_recursivo(n - 1);
}

int main() {
    int n;
    printf("Digite um numero: ");
    scanf("%d", &n);
    printf("Iterativo: %lld\n", fatorial_iterativo(n));
    printf("Recursivo: %lld\n", fatorial_recursivo(n));
    return 0;
}