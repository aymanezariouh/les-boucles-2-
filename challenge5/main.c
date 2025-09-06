#include <stdio.h>

int main() {
    int n,s = 0, i = 1;

    printf("Entrer un num : ");
    scanf("%d", &n);

    while(i <= n) {
        s = s + i;
        i++;
    }

    printf("la soome de 1 jusqua %d est de = %d\n", n, s);

    return 0;
}
