#include <stdio.h>
    int main () {
        int num1, num2;

        printf("Enter Number:");
        scanf("%d", &num1);

        printf("Enter Second Number:");
        scanf("%d", &num2);

        if(num1 > num2){
            printf("%d is greater", num1);
        }
        else if(num2 > num1){
            printf("%d is greater", num2);
        }
         else{
            printf("Both numbers are equal");
        }
        return 0;
    }
