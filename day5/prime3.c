//Program to check whether the given number is prime or not
#include <stdio.h>
int main(){
	int x;
	scanf("%d", &x);
	//method 3
	if (x == 1)
		printf("Neither prime not composite!");
	else{
		for (int i = 2; i<=x/2; i++){
			if (x % i==0){
				printf("Not Prime");
				return 0; // terminate the main()
			}				
		}
		printf("Prime");
	}
	return 0;
}