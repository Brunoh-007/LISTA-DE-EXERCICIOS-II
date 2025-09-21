#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	
	
    int palpite, ns;


		srand(time(NULL));
    	ns = rand() % 50 + 1;

	    printf("Jogo de adivinhacao! Tente acertar o numero entre 1 e 50.\n");
	    
	
	    do {
	        printf("Digite seu palpite: ");
	        scanf("%d", &palpite);
	
	        if(palpite < ns) {
	            printf("E maior que %d.\n", palpite);
	        } else if(palpite > ns) {
	            printf("E menor que %d.\n", palpite);
	        }
	        
	    } while (palpite != ns);
	
	    printf("Parabens, o numero secreto era: %d.\n", ns);
	
	    return 0;
}
