#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void){
	int sum=0;
	srand(time(NULL));
	int N = (2 + rand() % 10);
	int a[N][N];
	
	for (int i =0;i<N;i++){
		for(int j=0; j<N; j++){
			a[i][j] = rand()%100;
		}
	}
	
	for(int l=0;l<N;l++){
		sum = sum+ a[l][N-1-l];
	}
	
	printf("матрица = %d x %d\n",N,N);
	
	for (int p =0;p<N;p++){
		for(int s=0; s<N; s++){
			printf("%4d ",a[p][s]);
		}
	printf("\n");
	}
	
	printf("сумма = %d",sum);
	return 0;
}
