#include <stdio.h>
int main(){
  printf("Enter the current time(0-23)\n");
  float time;
  float total=8;
  float discount;
  scanf("%f",&time);
  if(time>=11 && time<=14){
  discount=0.1*8;
  total=total-discount;
  printf("Discount applied, Your total is $%0.2f",total);
}
  else{
  printf("No discount, Your total is $%0.2f",total);
}
  return 0;
}
