#include <stdio.h>

int main() {
int n; 
    scanf("%d",&n);
    if(n<=0)
        printf("depressed");
    else if(0<n<50)
        printf(" sad");
    else 
        printf("happy");
    
    return 0;
}
