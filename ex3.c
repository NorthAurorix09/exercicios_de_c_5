
#include <stdio.h>

void medias(int vs[12]) {
	
	int i, num1, num2, arr[6];
	int c = 0;
	
	for (i = 0; i < 12; ++i) {
	
		if (i % 2 == 0) {
			num1 = vs[i];
		} else {
			num2 = vs[i];
			arr[c] = (num1 + num2)/2;
			++c;

		}
	}
	
	for (i = 0; i < 6; ++i) {
		printf("%d ", arr[i]);
	}
}


void main() {
	int vec[12] = {70, 40, 50, 70, 80, 30, 60, 60, 90, 50, 70, 60};
	
	medias(vec);
}































