
#include <stdio.h>

void main() {
	
	int nums[5], i, pos;
	
	for (i = 0; i < 5; ++i) {
		printf("Digite um número: ");
		scanf("%d", &nums[i]);
	}
	
	for (i = 0; i < 5; ++i) {
		printf("%d ", nums[i]);
	}
	
	printf("Digite uma posição para o conteúdo ser removido: ");
	scanf("%d", &pos);
	nums[pos] = nums[4];
	nums[4] = 0;
	
	for (i = 0; i < 5; ++i) {
		printf("%d ", nums[i]);
	}
	
}
