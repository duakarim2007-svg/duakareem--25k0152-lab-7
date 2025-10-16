#include <stdio.h>
int main(){
	int num[5] , temp , index;
	for (index=0 ; index<=4 ; index++){
		printf("please enter number at position %d: ",index);
		scanf("%d",&num[index]);
	}
	temp=num[4];
	for (index=3; index>=0 ; index--){
		num[index+1]=num[index];
	}
	num[0]=temp;
	for (index=0 ; index<=4 ; index++){
		printf("%d",num[index]);
	}
	
}

