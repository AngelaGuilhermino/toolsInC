#include<stdio.h>
#include<locale.h>

int main(){
	setlocale(LC_ALL,"Portuguese");

int num, i, r;
	
printf("Armazene um valor\n\n");
  scanf("%d", &num);


for(i = 2; i < num; i++){
	r = num % i;
if(r == 0){
  printf("O valor não é primo");	
} 
  printf("O valor é primo");
  }
  
return 0;
}
