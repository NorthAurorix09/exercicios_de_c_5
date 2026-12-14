
#include <stdio.h>

void fill(int *xs, int n) {
	
	int num;
	int i = 0, *ptr1 = xs;
	
	for (i = 0; i < n; ++i) {
		printf("Digite um número para adicionar ao vetor: ");
		scanf("%d", &num);
		
		*ptr1 = num;
		++ptr1;
	}
}

float media(int *xs, int n) {

	int c;
	int *ptr2 = xs, soma = 0;
	float media;
	
	for (c = 0; c < n; ++c) {
		soma += *ptr2;
		++ptr2;
	}
	
	media = (float)soma/n;
	
	return media;
	
}

void main() {
	
	int vetor[100], n;
	
	printf("Digite o número de elementos que quer no vetor: ");
	scanf("%d", &n);
	
	fill(vetor, n);
	
	printf("%f", media(vetor, n));
	
}







