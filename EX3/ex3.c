#include <stdio.h>
int main (void)
{
	int fp; //The finger print
	int rs; //The retinal scan
	int ac;	//The access card
	
	printf("Enter your Finger Print match (1/0): \n");
	scanf("%d",&fp);
	printf("Enter Your Retinal scan match (1/0): \n");
	scanf("%d",&rs);
	printf("Enter your Accaess card validation (1/0): \n");
	scanf("%d",&ac);

	if((fp == 0 && rs == 1 && ac == 1) || 
	(fp == 1 && rs == 0 && ac == 1) ||
	(fp == 1 && rs == 1 && ac == 0) ||
	(fp == 1 && rs == 1 && ac == 1)){
		printf("Access Granted.\n");
	}

	else if((fp == 0 && rs == 0 && ac == 0) ||
	(fp == 0 && rs == 0 && ac == 0) ||
	(fp == 0 && rs == 1 && ac == 0) ||
	(fp == 1 && rs == 0 && ac == 0)){
		printf("Acess Denied\n");
	}

	else{
		printf("Invalid Input!\n");
	}

	return 0;
}
