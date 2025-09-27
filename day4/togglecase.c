//Program to convert a charater
//lower to upper if it is lower
//upper to lower if it is upper
#include <stdio.h>

int main(){
	char ch;
	scanf("%c",&ch);
	if ( ch >='A' && ch <='Z')
		printf("Toggle case of '%c' is '%c'", ch,ch+32 );
	else if (ch >='a' && ch <='z')
		printf("Toggle case of '%c' is '%c'", ch,ch-32 );
	else
		printf("'%c' is not an alphabet", ch);
	return 0;
}

//Toggle case of 'A' is 'a'