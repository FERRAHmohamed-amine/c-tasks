
 #include<stdio.h>

 int main (){
        int a ;
        int result = 1;
        scanf("%d", &a);
        for (int i = 1 ; i <= a ; i++){
            printf ("%d * %d\n", result ,  i);
            result *= i ;
        }

        printf("The result is %d\n", result);
        return 0 ;
    }