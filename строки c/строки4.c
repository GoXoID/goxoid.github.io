#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void){
	char s[256];
	int pr[200];
	int pri =0; 
	printf("введите несколько слов\n");
	fgets(s,sizeof(s),stdin);
	s[strcspn(s, "\n")] = '\0';
	
	pr[pri] = -1;
	pri++;
	for (int i = 0; i<strlen(s);i++){
		if (s[i]==' '){
			pr[pri] = i;
			pri++;
		}
	}
	pr[pri]= strlen(s);
	pri++;
	int k = 0;
	int maxic=-100;
	int maxicstr[200];
	for (int x = 0; x<pri-1;x++){
		int ash = 0;
		for(int i = pr[x]+1;i<pr[x+1];i++){
			if ( s[i]=='а'){
				ash++;
			}
		
		}
		if (maxic<ash){
			maxic = ash;
			k=0; //сброс к чтобы заполнять другимм значениями
		}
		if (maxic==ash){
			maxicstr[k] = pr[x]+1;
			maxicstr[k+1]= pr[x+1];
			k= k+2;
		}
	}
	if (maxic > 0){
		printf("слова с самым большим количетвом букв а:\n");
		for (int w = 0; w<k; w=w+2){ //с учётом количества слов
		
			for (int x =maxicstr[w];x<maxicstr[w+1];x++){
				printf("%c",s[x]);
			}
			printf("\n");
		}	
	}
	else{
		printf("нет слов с буквой а\n");
	}

	return 0;
}
