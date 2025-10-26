#include <stdio.h>

int main(){
	int num1, num2, temp;
	int i;
	
	printf("digite o primeiro numero inteiro: ");
	scanf("%d", &num1);
	
	printf("digite o segundo numero inteiro ");
	scanf("%d", &num2);
	
	if (num1> num2){
	temp = num1;
	num1 = num2;
	num2 = temp;
}
printf("numeros entre %d e %d:\n", num1, num2);

for(i = num1 + 1; i < num2; i++){
printf("%d ", i);
}

printf("\n");
return 0;
}

