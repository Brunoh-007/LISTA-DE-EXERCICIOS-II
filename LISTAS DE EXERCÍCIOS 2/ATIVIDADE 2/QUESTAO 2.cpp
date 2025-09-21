#include <stdio.h>

int main() {
	
    int n, i, soma = 0;

	    printf("Digite um numero e descubra quanto vale a soma dos quadrados: ");
	    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
    		
        soma += i * i; 
    }

    	printf("A soma dos quadrados de 1 ate %d = %d", n, soma);

    return 0;
}
