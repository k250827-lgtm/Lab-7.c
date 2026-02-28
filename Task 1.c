#include<stdio.h>
int main (){
	int i,arr[5],temp;
	for(i=1;i<=5;i++){
		printf("enter the number %d :",i);
		scanf("%d",&arr[i]);
	}
	
	temp=arr[1];
	arr[1]=arr[5];
	arr[5]=temp;
	for(i=1;i<=5;i++){
	printf("%d,",arr[i]);
	}

}
