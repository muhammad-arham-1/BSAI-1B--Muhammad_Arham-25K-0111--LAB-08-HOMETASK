#include <stdio.h>

int main(){
	int image[4][4] = {
		{1,0,1,0},
		{0,1,0,1},
		{1,1,0,0},
		{0,0,1,1}
	};
	int i,j,k, whiteCount;
	printf("Original Image %10s Inverted Image\n", " ");
	for (i=0; i<4;i++){
		printf("%3s", " ");
		for (j=0;j<4;j++){
			printf("%d ", image[i][j]);
		}
		printf("%18s", " ");
		for (k = 0; k<4;k++){
			if (image[i][k] == 1) printf("%d ", 0);
			else printf("%d ", 1);
		}
		printf("\n");
	}
	
	for (i = 0; i<4; i++){
		for (j=0; j<4; j++){
			if (image[i][j] == 1){
				whiteCount++;
			}
		}
	}
	printf("\nThere are %d white pixels in the original image", whiteCount);
	return 0;
}
