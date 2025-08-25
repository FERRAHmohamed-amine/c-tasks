
 #include<stdio.h>

 int main (){
        int a ;
        int b ;
        int q , r ; 

        scanf("%d %d", &a , &b);
        if (a<b){
            q =0 ;
            r = a ;
        }else if(a==b){
            q =1 ;
            r=0 ;

        }else{
            int  test = a ;
            q= 0  ;
            while (test >= b ){
                q++ ;
                test -=b ; 

            }
            r =test ;
            

         }
           printf ("The result is %d and the remainder is %d\n", q , r);
        return 0;
 }