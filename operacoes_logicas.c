#include <stdio.h>
int main(){
	float m;
	printf("Insira uma nota: ");
	scanf("%f", &m);
	//if(4.0 <= m <7) ou if(m <= 4 > 7) não funcionam! Para cada operação
	//entre dois valores, precisa de um operador relacional no meio!
	if(m >= 4.0 && m < 7.0){
		printf("Tem direito a exame!");
	}
}
