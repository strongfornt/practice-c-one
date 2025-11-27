#include <stdio.h>

int main() {
    unsigned int N;
    scanf("%u", &N);

    if(N % 3 ==0) {
        printf("YES\n");
    }else {
        printf("NO\n");
    }
    
    return 0;
}