#include <stdio.h>

void compra(int* conta , int valor){
    *conta = *conta - valor;
}
int main (void) {
    int minha_conta_1; int minha_conta_2; int* conta;
    printf("Digite o saldo de cada conta:\n");
    scanf("%d %d", &minha_conta_1,&minha_conta_2);
    if (minha_conta_1>minha_conta_2){
        conta = &minha_conta_1;
        compra(conta,500);
    }else if (minha_conta_2>minha_conta_1){
        conta = &minha_conta_2  ;    
        compra(conta,500);
    }else {
        printf("As duas tem a mesma quantidade de crédito");
        return 0;
    }
    printf( "Os saldos ficaram:\n%d,%d\n",minha_conta_1,minha_conta_2);
    return 0;
}
