#include <stdio.h>
#include <stdlib.h>

int main()
{
    int d  , n ,i;

    printf("entrer un nombre pour calculer ces diviseur \n");
    scanf("%d", &n);
    for (i = 1 ; i <= n ; i++){

    if (  n %i == 0){
        printf("%d",i);
         printf(" ");
    }

    }




    return 0;
}
