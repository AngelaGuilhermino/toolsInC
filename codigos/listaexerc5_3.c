#include<stdio.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"Portuguese");

int num; 

printf("\n MÊS CORRESPONDENTE \n");

printf("Armazene uma valor entre 1 e 12\n");
scanf("%d", &num);

while (num != 0){
   switch(num){
   	  
   	case 1:
   	  	printf("O número %d é referente a Janeiro", num);
   	  	     break;
   	case 2:
   	  	printf("O número %d é referente a Fevereiro", num);
   	case 3:
   	  	printf("O número %d é referente a Março", num);
	case 4:
   	  	printf("O número %d é referente a Abril", num);
	case 5:
   	  	printf("O número %d é referente a Maio", num);
	case 6:
   	  	printf("O número %d é referente a Junho", num);
	case 7:
   	  	printf("O número %d é referente a Julho", num);
	case 8:
   	  	printf("O número %d é referente a Agosto", num);
	case 9:
   	  	printf("O número %d é referente a Setembro", num);
    case 10:
   	  	printf("O número %d é referente a Outubro", num);
	case 11:
   	  	printf("O número %d é referente a Novembro", num);
	case 12:
   	  	printf("O número %d é referente a Dezembro", num);
   	default:
   		printf("O número %d é inválido", num);
    }
scanf("%d", &num);
}

     return 0;
 }

/*03 - Implemente um programa de nome listaexerc5_3.c que recebe repetidamente um
número de 1 a 12, enquanto esse número for diferente de 0 (zero), e imprime o mês
correspondente. Quando o número estiver fora do intervalo permitido, a mensagem “mês
inválido” deverá ser exibida.*/
 
