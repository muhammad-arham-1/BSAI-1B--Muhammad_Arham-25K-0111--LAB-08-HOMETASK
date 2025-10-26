#include <stdio.h>

int main(){
	int marks[3][4] = {
		{85,92,78,90},
		{88,76,95,84},
		{90,85,88,92}
	};
	int i, j;
	float sum;
	for (i = 0; i<3;i++){
		printf("Class %d: ", i+1);
		for (j = 0;j<4;j++){
			printf("%d ", marks[i][j]);
		}
		printf("\n");
	}
	for (i=0;i<3;i++){
		sum =0;
		for (j=0;j<4;j++){
			sum += marks[i][j];
		}
		printf("Average of Class %d is %.2f\n", i+1, sum/4);
	}
	
	return 0;
}
