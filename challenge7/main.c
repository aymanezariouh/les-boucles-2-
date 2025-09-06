#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a =0 ,s, b=1 , n , i=1;
    printf("entrer l enombre maximal des termws:\n");
    scanf("%d",&n);
    if(n<0){
        printf("impossible");
    }else{
    while(i <= n){
        s= a + b ;
    printf("%d ",a);
    a=b;
    b=s;
    i++;
    }
    }












    return 0;
}
