#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void){
	char s[200];
	char s3[200];
	printf("Введите слово, с чётным числом букв: ");
	fgets(s,sizeof(s),stdin);
	s[strcspn(s, "\n")] = '\0';
	if(strlen(s)%2==0){
		for (int i = 0; i<strlen(s);i= i+2){
			s3[i]= s[i+1];
			s3[i+1]=s[i];
		}	
		s3[strlen(s)] = '\0';
		printf("строка: %s",s3);
	}
	else{
		printf("Нужно чётное число букв");
	}
	
	return 0;
}
