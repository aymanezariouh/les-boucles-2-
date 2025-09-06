#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i =1 , b , e , resultas=1;
    printf("rntrer l base et lexposant \n");
    scanf("%d%d",&b ,&e);
    if ( e == 0 ){ printf("resultat est = 1");}
    else if ( b == 0 ){printf("resultat= 0");}
    else{
    while ( i<=e){
        resultas=resultas * b ;
        i++;
    }
    printf("%d ^ %d = % d", b , e , resultas);
    }return 0;
}
