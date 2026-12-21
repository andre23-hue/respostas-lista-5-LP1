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
