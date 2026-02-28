#include <stdio.h>

int main() {
    int i, j;
    int arr[10], counter[10] = {0};
    int alreadyPrinted;

    printf("Enter 10 numbers:\n");

    for(i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

   
    for(i = 0; i < 10; i++) {
        for(j = 0; j < 10; j++) {
            if(arr[i] == arr[j]) {
                counter[i]++;
            }
        }
    }

   
    for(i = 0; i < 10; i++) {
        alreadyPrinted = 0;

       
        for(j = 0; j < i; j++) {
            if(arr[i] == arr[j]) {
                alreadyPrinted = 1;
                break;
            }
        }

        if(!alreadyPrinted) {
            printf("%d is repeated %d times\n", arr[i], counter[i]);
        }
    }

    return 0;
}
