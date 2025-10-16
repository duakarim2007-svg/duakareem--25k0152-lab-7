#include<stdio.h>
int main(){
	int list[10] , index , count=0 , num;
	for (index=0 ; index<=9 ; index++){
		printf("Enter number at position %d: " ,index );
		scanf("%d" , &list[index]);
	}
	printf("Enter the number you want to search");
	scanf("%d",&num);
	for (index=0 ; index<=9 ; index++){
		if (list[index]==num){
			count+=1;
		}
	}
	if (count==0){
		printf("number not found");
	}
	else printf("Your number occured %d times", count);
}
