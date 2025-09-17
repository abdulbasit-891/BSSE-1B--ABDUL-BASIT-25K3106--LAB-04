#include <stdio.h>
int main()
{
   float total=0;
   int no_of_pizza;
   printf("Choose the pizza size\n");
   printf("1.Small\n");
   printf("2.Medium\n");
   printf("3.Large\n");
   printf("Enter the number of your choice\n");
   int size;
   scanf("%d",&size);
   if(size==1){ 
   	printf("How many pizzas do you want (1, 2, or 3).\n");
	printf("1 pizza costs $8\n2 pizzas cost $15 \n3 pizzas cost $21.\n");
    scanf("%d",&no_of_pizza);
        if(no_of_pizza==1){
    	total=total+8;
	}
	else
	if(no_of_pizza==2){
    	total=total+15;
	}
	else
	if(no_of_pizza==3){
    	total=total+21;
	}
   }
   else
   if(size==2){ 
   	printf("How many pizzas do you want (1, 2, or 3).\n");
	printf("1 pizza costs $10\n2 pizzas cost $19 \n3 pizzas cost $27.\n");
    scanf("%d",&no_of_pizza);
        if(no_of_pizza==1){
    	total=total+10;
	}
	else
	if(no_of_pizza==2){
    	total=total+19;
	}
	else
	if(no_of_pizza==3){
    	total=total+27;
	}
   }
   else
   if(size==3){ 
   	printf("How many pizzas do you want (1, 2, or 3).\n");
	printf("1 pizza costs $12\n2 pizzas cost $23\n3 pizzas cost $33.\n");
    scanf("%d",&no_of_pizza);
        if(no_of_pizza==1){
    	total=total+12;
	}
	else
	if(no_of_pizza==2){
    	total=total+23;
	}
	else
	if(no_of_pizza==3){
    	total=total+33;
	}
   }
   else 
   printf("Invalid size\n");
   printf("Choose the crust\n");
   printf("1.Regular crust:$0\n");
   printf("2.Thin crust:$1\n");
   printf("3.Stuffed crust:$2\n");
   printf("Enter the number of your choice\n");
   int crust_type;
   scanf("%d",&crust_type);
   if(crust_type==1){
   	total=total+0;
   }
   else
   if(crust_type==2){
   	total=total+1;
   }
   else
   if(crust_type==3){
   	total=total+2;
   }
   printf("Do you want extra cheese(Y/N)\n");
   char extra_cheese;
   scanf(" %c",&extra_cheese);
   if(extra_cheese=='Y' || extra_cheese=='y'){
   	total=total+1.5;
   }
	printf("Do you have student ID(Y/N)\n");
	char student_id;
	scanf(" %c",&student_id);
	if(student_id=='Y' || student_id=='y'){
	total=total-2;
}
  printf("Is it delivery or pickup\n");
  printf("1.delivery, 2.Pickup\n");
  printf("Enter the number of your choice\n");
  int choice;
  scanf("%d",&choice);
  if(choice==1){
  	total=total+3;
  }
  printf("Enter the current time(0-23)\n");
  int time;
  float discount;
  scanf(" %f",&time);
  if(time>=11 && time<=14){
  discount=0.1*total;
  total=total-discount;
  }
  printf("The total amount is $%0.2f\n",total);
    if(no_of_pizza==3 && crust_type==3){
   printf("You get free garlic bread");
   }
   return 0;
}
