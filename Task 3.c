#include<stdio.h>
int main(){
	int Pass[10],Fail[10];
	int i,j,Passingsum=0,FailSum=0;
	float PassingAvg,FailAvg;
	
	printf("enter the Marks of student Getting (6-10) :\n" );
	for(i=0;i<10;i++){
	
	scanf("%d",&Pass[i]);
	if(Pass[i]<6){
		return 0;
		}
}
	for(i=0;i<10;i++){
		printf("%d,",Pass[i]);
	}
	printf("\n");
	printf("enter the Marks of student Getting (0-5) :\n" );
	for(i=0;i<10;i++){
		
	scanf("%d",&Fail[i]);
	if(Fail[i]<0||Fail[i]>5){
		return 0;
		}
	}
	for(i=0;i<10;i++){
		printf("%d,",Fail[i]);
	}
	printf("\n");
	
	for(i=0;i<10;i++){
		Passingsum+=Pass[i];
	}
	PassingAvg=Passingsum/10;
	printf("The Passing Average is %.2f \n", PassingAvg);
	
		for(i=0;i<10;i++){
		FailSum+=Fail[i];
	}
	FailAvg=FailSum/10;
	printf("The Failing Average is %.2f \n",FailAvg);
}
