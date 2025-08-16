#include<stdio.h>
#include<locale.h>

int main(){
	setlocale(LC_ALL,"Portuguese");
	
int dia;
	
printf("\n     DIA DA SEMANA    \n\n");
printf("Armazene um número de 1 a 7\n");	
scanf("%d", &dia);


	switch(dia){
		
		case 1:
			printf("O dia da semana é Domingo\n");
		break;
		
	    case 2:
	    	printf("O dia da semana é Segunda-feira\n");
	    break;
	    case 3:
	    	printf("O dia da semana é Terça-feira\n");
	    break;
	    case 4:
	    	printf("O dia da semana é Quarta-feira\n");
	    break;
	    case 5:
	    	printf("O dia da semana é Quinta-feira\n");
	    break;
	    case 6:
	    	printf("O dia da semana é Sexta-feira\n");
	    break;
	    case 7:
	    	printf("O dia da semana é Sábado\n");
	    break;
	    default:
	    	printf("Opção inválida\n");
	    
		}

   		return 0;
}
