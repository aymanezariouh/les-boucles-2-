#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i , n , m , s=0;
    printf("entrer n\n");
    scanf("%d",&n);
    for( i= 1 ; i <= 10 ; i++){
        m = n * i ;
        s= s + m ;
        printf("%d x %d= %d\n",n , i ,m);
    }
    printf(" lasomme est : %d",s);
        return 0;
}
