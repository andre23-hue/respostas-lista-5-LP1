#include <stdio.h>

void compra(int* conta , int valor){
    *conta = *conta - valor;
}
int main (void) {
    int minha_conta_1; int minha_conta_2; int* conta;
    int compras[] = {100, 50, 80, 30, 20};
    printf("Digite o saldo de cada conta:\n");
    scanf("%d %d", &minha_conta_1,&minha_conta_2);
    if (minha_conta_1>minha_conta_2){
        conta = &minha_conta_1;

    }else if (minha_conta_2>minha_conta_1){
        conta = &minha_conta_2;    

    }else {
        printf("As duas tem a mesma quantidade de crédito");
        return 0;
    }
    for (int i = 0; i<sizeof(compras)/sizeof(compras[0]); i++){
        compra (conta,compras[i]);
        printf("%d\n",*conta);
    }
    printf( "Os saldos ficaram:\n%d,%d\n",minha_conta_1,minha_conta_2);
    return 0;
}
