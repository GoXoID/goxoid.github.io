#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>


int main(void){
	
	srand(time(NULL));
	int N = 1 + (rand() % 10);
	int a[N][N];
	int maxic[N];
	
	for(int i = 0; i<N;i++){
		for(int j=0;j<N;j++){
			a[i][j] = -50 + rand()%100;
		}
	}
	
	for(int i = 0; i<N;i++){
		int max=-INFINITY;
		for(int j=0;j<N;j++){
			if(a[i][j]>max){
				max = a[i][j];
			}
		
		}
	maxic[i] = max;
	}

	printf("матрица = %d x %d\n",N,N);
	
	for (int p =0;p<N;p++){
		for(int s=0; s<N; s++){
			printf("%4d ",a[p][s]);
		}
	printf("\n");
	}
	
	for(int i =0; i<N;i++){
		printf("\n(%d)",maxic[i]);
	}
	
	return 0;
}
