<meta http-equiv="Content-Type" content="text/html; charset=UTF-8"/></p>        

Slide 5 - Ponteiros
===================

## 1.

- Leia dois inteiros a e b.
- Exiba os valores de a e b.
- Crie um ponteiro p para a variável com o maior valor.
- Através de p subtraia 50 da variável com o maior valor.
- Exiba os valores de a e b novamente.
```c
#include <stdio.h>

void main (void) {
    int a; int b;
    printf("Digite dois números:\n");
    scanf("%d %d", &a, &b);
    printf("%d, %d\n", a, b);    
    int* p;
    if (a >b){
        p = &a;
    } 
    else if (b>a){
        p = &b;
    }
    else {
        printf("Os dois números são iguais");  
    }
    *p = *p - 50;
    printf("%d, %d", a, b);
}
```

## 2.

Uma conta é representada por um inteiro que guarda o saldo total:

```
int minha_conta;
```

Uma compra na internet é efetuada por uma chamada `compra(conta,valor)`.
A função recebe um ponteiro para uma conta e um valor a ser debitado:

```
void compra (int* conta, int valor) {
    <...>
}
```
```c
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
```
Um casal tem duas contas e quer usar a conta com maior saldo para fazer uma
compra de 500 reais.
Faça um programa que leia o saldo das duas contas e efetue a compra
corretamente.
Ao final, o programa deve exibir os saldos das duas contas.

## 3.

Agora, o casal tem uma lista de compras a efetuar:

```
int compras[] = { 100, 50, 80, 30, 20 };
```
```c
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
```
Faça um programa que leia o saldo das duas contas e efetue as compras
corretamente, sempre usando a conta com o maior saldo.
A cada compra, o programa deve exibir os saldos das duas contas.

## 4.

Crie uma função troca que receba dois ponteiros para inteiros p1 e p2 e troque
os conteúdos por eles apontados:

```
int x=10, y=20;
troca(&x, &y);              // definir essa funcao
printf("%d %d\n", x, y);    // 20 10
```
```c
#include <stdio.h>

void troca(int* p1, int* p2){
    int a;
    a = *p1;
    *p1 = *p2;
    *p2 = a;
}
void main (void){
    int x=10; int y=20;
    printf("inicio: %d,%d\n", x,y);
    troca(&x,&y);
    printf("final: %d,%d\n",x,y);
}
```
