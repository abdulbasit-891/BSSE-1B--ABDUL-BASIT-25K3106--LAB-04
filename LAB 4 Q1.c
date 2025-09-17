#include <stdio.h>
int main()
{
   printf("Choose the pizza size\n");
   printf("1.Small\n");
   printf("2.Medium\n");
   printf("3.Large\n");
   printf("Enter the number of your choice\n");
   int size;
   scanf("%d",&size);
   if(size==1){
   	printf("Small pizza");
}
   else if(size==2){
   	printf("Medium pizza");
}
   else if(size==3){
   	printf("Large pizza");
}
   else
    printf("Invalid size");
   	
   return 0;
   
}
