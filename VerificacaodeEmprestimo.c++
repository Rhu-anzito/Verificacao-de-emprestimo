#include <stdio.h>

int main(void){
	
	float salario, prestacao, calc;
	
	printf("Digite o seu salario, em R$: ");
	scanf("%f",&salario);
	
	printf("Digite o valor da prestação, em R$: ");
	scanf("%f",&prestacao);
	
	calc = (prestacao/salario)*100;
	
	printf("Prestacao representa %0.1% do salario. ", calc); //%0.1 mostra float com 1 casa decimal.
	
	if(calc>20){
		printf("Emprestimo não concedido.\n");
	} 
	else{
		printf("Emprestimo concedido.\n");
	}
	return 0;
}