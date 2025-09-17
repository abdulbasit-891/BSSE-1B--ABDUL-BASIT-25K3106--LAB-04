#include <stdio.h>
int main()
{
	printf("How many pizzas do you want\n");
	int no_of_pizza;
	scanf("%d",&no_of_pizza);
	if(no_of_pizza>1){
		printf("Check our multi-pizza deals\n");
	}
	else
	printf("Your total is $8");
}
