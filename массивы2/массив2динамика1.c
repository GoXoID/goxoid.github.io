#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
	int str = 0;
	int *res = malloc(sizeof(int));
	srand(time(NULL));
	int i = 5 + rand()%10;
	int j = 6 + rand()%10;
	int **a = malloc(i * sizeof(int *));
    for (int o = 0; o < i; o++) {
        a[o] = malloc(j * sizeof(int));
    }

	for(int o = 0; o<i;o++){
		for(int x = 0; x<j; x++){
			a[o][x] = (rand()%1000) - 150;
		}
	}
	printf("\nисходный массив с количесвтом строк %d\n",i);
	for(int o = 0; o<i;o++){
		for(int x = 0; x<j; x++){
			printf("%5d ",a[o][x]);
		}
	printf("\n");
	}
	
	for(int o = 0; o<i;o++){
		int k = 0;
		for(int x = 0; x<j;x++){
			if(a[o][x]> 0){
				k++;
			}
		}
		res = realloc(res,(o+1)*sizeof(int));
		res[o] = k;
		str++;
	}
	printf("Положительные значения:\n");
	for(int x = 0; x<str;x++){
		printf("%d\n",res[x]);
	}
	free(res);
	return 0;
}
