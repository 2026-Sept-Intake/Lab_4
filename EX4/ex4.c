#include<stdio.h>
int main(void)
{
	float s1;
	float s2;
	float s3;

	printf("Enter your section 1 mark (Out 0f 100): ");
	scanf("%f",&s1);
	printf("Entwr your section 2 mark (Out of 100): ");
	scanf("%f",&s2);
	printf("Enter your section 3 mark (Out of 100): ");
	scanf("%f",&s3);

	float sum = s1 + s2 + s3;
	float avg = sum/3.0;

	if((s1 >= 70 && s2 >=70 && s3 >= 70) && (s1 <= 100 && s2 <= 100 && s3 <= 100)){
		if(avg >= 75){
			printf("Pass\n");
		}
		else{
			printf("Fail\n");
		}
	}
	else if((s1 < 70 && s2 < 70 && s3 < 70) && (s1 >= 0 && s2 >= 0 && s3 >= 0)){
		printf("Fail\n");
	}
	else{
		printf("Invalid Input!\n");
	}

	return 0;
}
