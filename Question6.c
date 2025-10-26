#include <stdio.h>

int main(){
	int row,col,space;
	for (row=0;row<5;row++){
		for (space=1;space<=2*(5-row);space++){
			printf(" ");
		}
		for (col=0;col<=row;col++){
			printf("%s ", "*");
		}
		printf("%3s ", "|");
		for (space=1;space<=2*(5-row);space++){
			printf(" ");
		}
		for (col=0;col<=row;col++){
			printf("%d ", col+1);
		}
		printf("%3s ", "|");
		for (space=1;space<=2*(5-row);space++){
			printf(" ");
		}
		for (col=0;col<=row;col++){
			printf("%c ", 'A'+col);
		}
		printf("\n");
	}	

	return 0;
}
