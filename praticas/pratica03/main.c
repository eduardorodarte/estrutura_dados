#include <stdio.h>
#include "conta.h"

int main() {
    Conta* minha_conta = conta_criar(123);

    printf("Saldo inicial: R$ %.2f\n", conta_ver_saldo(minha_conta));

    conta_depositar(minha_conta, 500.0);
    printf("Saldo apos deposito de 500: R$ %.2f\n", conta_ver_saldo(minha_conta));

    if (conta_sacar(minha_conta, 200.0)) {
        printf("Saque de 200 realizado!\n");
    } else {
        printf("Falha no saque!\n");
    }

    printf("Saldo final: R$ %.2f\n", conta_ver_saldo(minha_conta));

    conta_destruir(minha_conta);
    return 0;
}