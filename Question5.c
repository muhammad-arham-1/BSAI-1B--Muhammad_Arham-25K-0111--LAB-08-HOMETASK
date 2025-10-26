#include <stdio.h>

int main(){
	int tempratures[4][4] = {
		{12, 15, 10, 9},
		{11, 8, 12, 13},
		{14, 13, 9, 7},
		{12, 15, 10, 9},
	};
	int i, j, y;
	int lowest;
	printf("Cold spots found:\n");
	for (i=0;i<4;i++){
		lowest = tempratures[i][0];
		for (j=0; j<4;j++){
			if (tempratures[i][j]< lowest){
				lowest = tempratures[i][j];
				y=j;
			}
		}
		printf("- At position (%d,%d) with temprature %d C\n", i+1,y+1, lowest);	
	}
	return 0;
}
