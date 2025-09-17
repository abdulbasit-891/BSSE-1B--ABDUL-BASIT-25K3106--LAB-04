#include <stdio.h>
int main(){
	printf("Do you have student ID(Y/N)\n");
	char student_id;
	float total=8;
	scanf("%c",&student_id);
	if(student_id=='Y' || student_id=='y'){
	total=total-2;
	printf("Your new total is $%0.2f",total);
}
    else{
printf("Your total is $%0.2f",total);
}
return 0;
}
