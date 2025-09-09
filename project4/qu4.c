#include <stdio.h>

int main(){

int i, j,n=5;

   for(int i =n;i>=1;i--){
         for (int k = i; k >1 ; k--) {
            printf("  ");
        }
      
        for (int j=1; j<=i ;j--)
        {
           if (j%2==0)
           {
            printf("0");
           }else
           {
            printf("1");
           }
           
        }
        printf("\n");
    }
    return 0;
}