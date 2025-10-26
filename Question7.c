#include <stdio.h>

int main(){
	int row, col,space;
	for (row = 0; row<5;row++){
		for (space = 0;space <2*(5-row)-1;space++){
			printf(" ");
		}
		for (col=0;col<2*(row)+1;col++){
			printf("* ");
		}
		for(space =0; space<2*(5-row)-1;space++){
			printf(" ");
		}
		printf("%s", "|");
		for (space = 0;space <2*(5-row)-1;space++){
			printf(" ");
		}
		for (col=0;col<2*(row)+1;col++){
			printf("%d ", col+1);
		}
		for(space =0; space<2*(5-row)-1;space++){
			printf(" ");
		}
		printf("%s", "|");
			for (space = 0;space <2*(5-row)-1;space++){
			printf(" ");
		}
		for (col=0;col<2*(row)+1;col++){
			printf("%c ", 'A'+col);
		}
		
		printf("\n");
	}
	

	return 0;
}
