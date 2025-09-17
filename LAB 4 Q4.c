#include <stdio.h>
int main()
{
   printf("Choose the crust\n");
   printf("1.Regular crust:$0\n");
   printf("2.Thin crust:$1\n");
   printf("3.Stuffed crust:$2\n");
   printf("Enter the number of your choice\n");
   int crust_type;
   int total_cost=8;
   scanf("%d",&crust_type);
   if(crust_type==1){
   	total_cost=total_cost+0;
}
   else
   if(crust_type==2){
   	total_cost=total_cost+1;
}
   else
   if(crust_type==3){
   	total_cost=total_cost+2;
}
   printf("The new total cost is $%d",total_cost);
   return 0;
}
