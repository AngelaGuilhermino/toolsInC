#include<stdio.h>
#include<locale.h>

int main(){
  setlocale(LC_ALL,"Portuguese");

int c;

for(c=1; c <=10; c++){
	printf("N %d\n", c);
	  if(c==7){
	  	break;
	  }
	  
	  printf("Imprimiu %d\n", c);
}	
	
return 0;
}
