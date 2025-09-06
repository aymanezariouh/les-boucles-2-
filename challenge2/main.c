#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i , j , J, n;
 printf("entrer votre num de lignee :");
 scanf("%d", &n);
 for (i = 1 ; i <= n ; i++){
        for (J =  n - i; J >= 1 ; J--){
        printf(" ");}

    for (j = 1 ; j <=(2*i - 1); j++){
        printf("*a");
    }
    printf("\n");
 }

return 0;
















}
