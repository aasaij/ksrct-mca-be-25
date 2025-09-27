#include <stdio.h>

int main(){
	int main = 100;
	float scanf = 20.5;
//	printf("%d", main);
//	printf("%f", scanf);
	scanf("%d", &main); // 200 // error
	printf("%d", main);
	return 0;
}