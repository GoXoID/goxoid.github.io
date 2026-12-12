#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void){
	int m[200];
	char s[256];
	int mi =0;
	int k;
	printf("введите несколько слов\n");
	fgets(s,sizeof(s),stdin);
	s[strcspn(s, "\n")] = '\0'; //Чтобы не считал ентре
	printf("Введите число\n");
	scanf("%d",&k);
	
	m[mi] = -1; //начало 1 слова тк нет пробелов
	mi++;
	for (int i=0;i<strlen(s);i++){
		if (s[i]==' '){
			m[mi] = i;
			mi++;
		}
	}
	m[mi] = strlen(s);
	mi++; //последняя граница слова т.к после нет пробела
	
	char slova[20][30];
	int is = 0;
	if (mi>1){
		for (int l = 0; l<mi-1;l++){ //перебор слов от начала до конца
		//	for (int i = m[l]; i<= m[l+1];i++){
			//	if (i != m[l+1]) {
			//		continue;}
				int o = 0;
				int ashki[200];
				int aindx =0;
				for (int b=m[l]+1; b<m[l+1];b++){ //перебор символов слова
					if (s[b] == 'а'){
						o++;
						ashki[aindx] = b; //массив с индексами букв а
						aindx++;
					}
				}
				if (o==2){
					if ((ashki[1]-ashki[0]-1)>k){
						int j =0;
						 for (int p = m[l]+1; p < m[l+1];p++) { //Ввод слова в массив со словами
        					slova[is][j] = s[p];
        					j++;
    					}
    					slova[is][j]='\0';//чтобы слово могло закончится
    					is++;//переход к новому слову
					}
				}
			}
		}
		
	//}
	else{
		printf("Введите больше слов");
	}
	if (is>0){
		printf("%s\n", slova[is-1]); //т.к делается is++ последний is буквально ничто
	}
	else{
		printf("Нет\n");
	}
	return 0;
}
