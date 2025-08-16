#include<stdio.h>
#include<locale.h>

int main(){
	setlocale(LC_ALL,"Portuguese");
	
int dia;
	
printf("DIA DA SEMANA\n");
printf("Armazene um número de 1 a 7\n");	
scanf("%d", &dia);

while((dia >= 1) && (dia <= 7)){

	switch(dia){
		
		case 1:
			printf("O dia da semana é Domingo\n\n");
		break;
		
	    case 2:
	    	printf("O dia da semana é Segunda-feira\n\n");
	    break;
	    case 3:
	    	printf("O dia da semana é Terça-feira\n\n");
	    break;
	    case 4:
	    	printf("O dia da semana é Quarta-feira\n\n");
	    break;
	    case 5:
	    	printf("O dia da semana é Quinta-feira\n\n");
	    break;
	    case 6:
	    	printf("O dia da semana é Sexta-feira\n\n");
	    break;
	    case 7:
	    	printf("O dia da semana é Sábado\n\n");
	    break;
	    default:
	    	printf("Opção inválida\n\n");
	    
		}
	printf("Armazene um número de 1 a 7\n");
  	scanf("%d", &dia);
 }
   		return 0;
}
