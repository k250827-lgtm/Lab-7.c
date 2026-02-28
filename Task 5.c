#include<stdio.h>
int main(){
    
    int i, max, min;
    int num[10];
    
    printf("Enter 10 numbers:\n");
    
    for(i = 0; i < 10; i++){
        scanf("%d", &num[i]);
    }
    
   
    min = num[0];
    max = num[0];
    
  
    for(i = 1; i < 10; i++){
        if(num[i] < min){
            min = num[i];
        }
        if(num[i] > max){
            max = num[i];
        }
    }
    
    printf("The Maximum number is %d\n", max);
    printf("The Minimum number is %d\n", min);
    printf("The Result of Max - Min is %d\n", max - min);
    
    return 0;
}
