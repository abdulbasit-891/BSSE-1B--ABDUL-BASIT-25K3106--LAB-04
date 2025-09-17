#include <stdio.h>
int main(){
   printf("How many pizzas do you want (1, 2, or 3).\n");
   printf("1 pizza costs $8\n2 pizzas cost $15 \n3 pizzas cost $21.\n");
   int no_of_pizza;
   scanf("%d",&no_of_pizza);
   printf("Choose the crust\n");
   printf("1.Regular crust:$0\n");
   printf("2.Thin crust:$1\n");
   printf("3.Stuffed crust:$2\n");
   printf("Enter the number of your choice\n");
   int crust_type;
   scanf("%d",&crust_type);
   if(no_of_pizza==3 && crust_type==3){
   printf("You get free garlic bread");
   }
   return 0;
}
