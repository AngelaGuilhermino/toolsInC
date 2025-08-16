#include<stdio.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"Portuguese");

int i = 10;

do{
   printf("Iteração: %d\n", + i);
   i++;	
   
}while( i <= 30);

return 0;
}
