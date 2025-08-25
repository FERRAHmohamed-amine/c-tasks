
 #include<stdio.h>

 int main (){
    int a ;
    int b ;
    scanf("%d %d", &a, &b);
    int result = 0;
    if (b < a){
        for (int i  =0 ; i < b; i++){
        result += a;
    }
    }else {
        for (int i  = 0 ; i < a; i++){
        result += b;
    }
    }

    printf("The result is %d\n", result);
    return 0 ;

    


    
  



}