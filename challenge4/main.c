#include <stdio.h>
#include <stdlib.h>

int main()
{
   int n , version1, r =1, inverse = 0;
    printf("entrer le nombre pur l'inverser:\n");
    scanf("%d",&n);
    version1= n ;
    while (n != 0){
        r = n% 10;
        inverse = inverse *10 + r;
        n = n/10;
    }
    printf("l'iverse de %d est %d ", version1 ,inverse);
    return 0;
}
