#include <stdio.h>
int main()
{
	printf("How many pizzas do you want (1, 2, or 3).\n");
	printf("1 pizza costs $8\n2 pizzas cost $15 \n3 pizzas cost $21.\n");
    int no_of_pizza;
    int total_cost;
    scanf("%d",&no_of_pizza);
    if(no_of_pizza==1){
    	total_cost=8;
	}
	else
	if(no_of_pizza==2){
    	total_cost=15;
	}
	else
	if(no_of_pizza==3){
    	total_cost=21;
	}
	printf("The Total cost of %d pizza is $%d",no_of_pizza,total_cost);
}
