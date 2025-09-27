//Program to demonstrate switch statement
/*
1 --> It's Monday. Concentrate in work.
2,3,4 --> Still it's week day only.
5 --> It's Friday. Get ready for week end.
6, 7 --> Enjoy your week-end.
otherwise -> Invalid day number!

*/
#include<stdio.h>

int main(){
//	float day;
	int day;
//	int x = 5;
//	scanf("%f", &day);
	scanf("%d", &day);
//	switch(day){ // error
	switch(day){
		printf("Welcome to Switch\n");
		day = 5;
		case 1: // Monday
			printf("It's Monday. Concentrate in work.\n");break ;
		case 2 ... 4:
			printf("Still it's week day only.");break ;
		//case x: //error
		case 10-5:
			printf("It's Friday. Get ready for week end.");break ;
//		case 6-1: // error
//			printf("duplicate case error");break ;
		
		case 6: case 7:
			printf("Enjoy your week-end."); break;
		default:
			printf("Invalid day number!");
	}
	return 0;
}
