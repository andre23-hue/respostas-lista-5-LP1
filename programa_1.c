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
