#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void){
	char ch[50];
	char str[7] = "строка";
	printf("Введите строку: ");
	fgets(ch, sizeof(ch), stdin);
	ch[strcspn(ch,"\n")] = '\0';
	int k =0;
	for (int i=0; i<strlen(ch);i++){
		for (int l=0; l<6;l++){
			if (ch[i]==str[l]){
				k++;
			}
		}
	}
	if (k>0){
		printf("В строке есть буквы, входящие в слово 'строка'!\n");
	}
	else{
		printf("В строке нет букв, входящих в слово 'строка'!\n");
	}
	
		
	
	return 0;
}
