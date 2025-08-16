#include<stdio.h>
#include<locale.h>

int main(){
  setlocale(LC_ALL,"Portuguese");

int c1, c2;

for(c1=1; c1 <=10; c1++){
	for(c2=1; c2 <=10; c2++){
		
if(c1>=c2){
	printf(" %d:%d", c1, c2);
}else{
  break;

}
	
    }
	printf("\n");
 }
	
return 0;
}
