#include <stdio.h>

int main() {
	
    int valor, soma = 0;

    while(soma < 20) {
        printf("Digite um numero de 1 a 6: ");
        scanf("%d", &valor);

    if(valor < 1 || valor > 6) {     //Usei o if porque estamos usando dado d6
	    printf("Numero invalido. Digite um numero de 1 a 6");
	    continue; // Usei o continue para quando nao colocar um numero entre 1 e 6 ele reinicia 
    }
        soma += valor;
      
		printf("Soma atual: %d\n", soma);
    }
    	printf("Fim do jogo! O resultado final e: %d", soma);

    return 0;
}

