#include <stdio.h>

int nguyento(int n){
    if(n < 2) return 0;

    int i;
    for(i = 2; i*i <= n; i++){
        if(n%i == 0)
            return 0;
    }
    return 1;
}

int main(){
    int x;
    scanf("%d", &x);

    if(nguyento(x) == 1) printf("YES");
    else printf("NO");

    return 0;
}
