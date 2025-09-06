#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n , i ;
    float np ;
    printf("entrer n :\n");
    scanf("%d",&n);
    np = 1;
    for (i =2 ; i <= n/2; i ++){
        if(n % i == 0 ){
            np = 0;
        }
    }
    if ( np == 1 ){
        printf("le nombre %d est premier ",n);
    }else printf("le nombre %d est pas premier ",n);
    return 0;
}
