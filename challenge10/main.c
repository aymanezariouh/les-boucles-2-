#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int n,i;
    char ch;

    printf("combient de caracter dans votre password ?");
    scanf("%d",&n);
    srand(time(NULL));
    for (i = 1 ; i <= n ; i ++){
        int type = rand()%3;
        if(type == 0 ){
            ch = 'A' +(rand() %26);
        }else if ( type == 1 ){
            ch = 'a'+ ( rand() %26);
        }else{
            ch = '0'+ (rand() % 10 );
        }
        printf("%c",ch);

    }

    return 0;
}
