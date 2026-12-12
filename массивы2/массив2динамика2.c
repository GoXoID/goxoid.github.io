#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void){
	srand(time(NULL));
	int M = 2 + rand()%10;
	int N = 2 + rand()%10;
	int **A = malloc(M*sizeof(int*));
	
	for (int i= 0; i<M; i++){
        A[i] = malloc(N*sizeof(int));
    }
	
	for(int i = 0;i<M; i++){
		for (int j=0; j<N; j++){
			A[i][j] = 1+ rand()%20;
			printf("%3d ",A[i][j]);
		}
	printf("\n");
	}
	int indx = 0;
	int *povt = malloc(M*sizeof(int));
	
	
	//повторяющиеся 
	for(int x = 0; x<N;x++){
		int k=0;
		for(int y = 0; y<N;y++){
			if((x!=y)&(A[0][x]==A[0][y])){
				k++;
				break;
			}
		}
		if (k > 0) {
            
            int est = 0;
            for (int z = 0; z < indx; z++) {
                if (povt[z] == A[0][x]) {
                    est = 1;
                    break;
                }
            }

            if (est == 0) {
                povt = realloc(povt, (indx + 1) * sizeof(int));
                povt[indx] = A[0][x];
                indx++;
            }
        }
    }
    if (indx == 0) {
        printf("\nНЕТ\n");
        for (int i = 0; i < M; i++) free(A[i]);
        free(A);
        free(povt);
        return 1;
    }
    printf("\nПовторяющиеся элементы первой строки: ");
    for (int x = 0; x<indx; x++){
        printf("%d ", povt[x]);
    }
    printf("\n");
    
    int del = 0;
	for(int i = 1;i<M; i++){
		int found = 0;
		for(int x = 0; x<indx;x++){
			for (int j=0; j<N; j++){
				if (A[i][j]==povt[x]){
				found++;
				break;}
				
			}
		}
	if(found==indx){
		free(A[i]);
		for (int k= i; k<M-1; k++){
			A[k] = A[k+1];
		}
		M--;
		if(M>0){
			A = realloc(A,M * sizeof(int*));
			i--;
			del++;
			}
		}
	}
	if (del == 0) {
	printf("\nНЕТ\n");
		} 	
	else {
		printf("\nИзмененная матрица A: \n");
		for (int i = 0; i <M; i++) {
			for (int j = 0; j<N; j++) {
				printf("%4d ", A[i][j]);
			}
			printf("\n");
		}	
	}
	free(A);
	return 0;
}
