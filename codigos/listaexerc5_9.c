#include<stdio.h>
#include<locale.h>

int main(){
	setlocale(LC_ALL,"Portuguese");
	
int num, i, soma=0;

   printf("\nNÚMERO PERFEITO\n");

do{	

   printf("\nArmazene um número: ");	
      scanf("%d", &num);
      
soma=0;

    for(i=1; i<num; i++){
                 if(num%i==0){
                          soma += i;
       
}
  }


if(soma == num){
	printf("Soma: %d \n\nO número %d é perfeito",soma, num);	
}else{
	printf("Soma: %d \n\nO número %d não é perfeito", soma, num);
	
  }

    }while(num!=0);
 
  
    return 0;
}
