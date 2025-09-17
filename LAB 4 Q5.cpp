#include <stdio.h>
int main(){
   printf("Do you want extra cheese(Y/N)\n");
   char extra_cheese;
   float total=8;
   scanf("%c",&extra_cheese);
   if(extra_cheese=='Y' || extra_cheese=='y'){
   	total=total+1.5;
   }
   printf("The new total is $%0.2f",total);
   return 0;
}
