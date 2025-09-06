#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i ,j ,L , J , I;
    printf("entrer larguer de votre triangle :\n");
    scanf("%d",&L);
for ( i =  1 ; i <= L ; i ++){
        for (j = 1 ; j <= i ; j++){
    printf("* ");
}
printf("\n");
}
  for ( I = L -1 ; I >= 1 ;I--){
        for( J =1    ; J <= I ; J++){
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
