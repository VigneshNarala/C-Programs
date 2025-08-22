#include <stdio.h>

int main() {
    int N;
	 scanf("%d", &N);

    
    for (int i = 2; i <= N / 2; i++) {
     
        int isPrimeI = 1;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrimeI = 0;
                break;
            }
        }

        
        int isPrimeNOverI = 1;
        for (int j = 2; j * j <= N / i; j++) {
            if ((N / i) % j == 0) {
                isPrimeNOverI = 0;
                break;
            }
        } 
        if (N % i == 0 && isPrimeI && isPrimeNOverI) {
            printf("%d %d\n", i, N / i);
            return 0;
        }
    }


    printf("%d\n", N);

    return 0;
}
