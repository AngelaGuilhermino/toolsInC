#include<stdio.h>    
#include <locale.h>

    float media_escolar = 6;
    float media_recuperacao = 2;


    float calcula_media(float n1, float n2, float n3, float n4){
    return (n1+n2+n3+n4)/4;
}

void verifica_aprovacao(float media){
	
	if(media>=media_escolar){
		printf("\nAPROVADO\n\r");
	}
	else if(media>media_recuperacao){
	 	printf("\nRECUPERAÇÃO\n\r");
	} 
	else{
	  	printf("\nREPOVADO\n\r");
	  }
}

void main(){
 	 setlocale(LC_ALL,"Portuguese");
 	 
 	 float nota1, nota2, nota3, nota4;
 	 float media;
 	 
    printf("\nArmazene a primeira nota: ");
     scanf("%f", &nota1);
    
	printf("Armazene a segunda nota: ");
     scanf("%f", &nota2);
    
	printf("Armazene a terceira nota: ");
     scanf("%f", &nota3);
    
	printf("Armazene a quarta nota: ");
     scanf("%f", &nota4);
     
    media = calcula_media(nota1, nota2, nota3, nota4);
    verifica_aprovacao(media);   
    
    printf("\nSua média é %.2f", media );
    
 }

