#include <stdio.h>
int main(){
  printf("Is it delivery or pickup\n");
  printf("1.delivery, 2.Pickup\n");
  printf("Enter the number of your choice\n");
  int total=8;
  int choice;
  scanf("%d",&choice);
  if(choice==1){
  	total=total+3;
  }
  printf("Your total is %d",total);
}
