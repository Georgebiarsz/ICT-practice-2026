#include<stdio.h>
int main(void){
	
	int num1, num2, sum, diff, product, reminder;
	float quotient; 
	printf("ENTER FRIST NUMBER: ");
	scanf("%d",&num1);
	
	printf("ENTER SECOND NUMBER: ");
	scanf("%d", &num2);
	
	sum = num1+num2;
	diff = num1-num2;
	product = num1*num2;
	reminder = num1 % num2;
	quotient = (float) num1 / num2;
	
	printf("%d + %d =%d",num1,num2,sum);
	printf("\n%d - %d =%d",num1,num2,diff);
	printf("\n%d * %d =%d",num1,num2,product);
	printf("\n%d % %d =%d",num1,num2,reminder);
	printf("\n%d / %d =%f.1",num1,num2,quotient);
	
	return 0;
	
	
}
