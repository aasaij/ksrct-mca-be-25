//In a test consisting of 100 questions, each question has a specific scoring system: 
//
//If Chef answers a question correctly, he earns 3 marks.
//If he answers incorrectly, he loses 1 mark (so he gets -1).
//If he does not attempt a question, he receives 0 marks.
//
//Given that Chef scored exactly ( X ) marks (where ( X ) can be anywhere from 0 to 100), the task is to determine the minimum number of questions Chef answered incorrectly.

#include <stdio.h>

int main(){
	int x;
	scanf("%d", &x);
	if ( x >= 0 && x <= 100){
		printf("%d", x%3==0?0: 3- x % 3);
	}
	else
		printf("Invalid score!");
	return 0;
}