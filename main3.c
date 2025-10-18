#include <stdio.h>
int main(){
    int x;
    int i=0;
    printf("enter a positive number number");
    scanf("%d", &x);
    if(x < 0){
        printf("cant recognize the input");
    }
    else while(i*i <= x){
        if(i*i == x){
             printf("the number is positive and its a perfect square");
             return 0;
        }
        i++;
    }
     if(x >= 0){
        printf("the number is just positive");
    }else {
      printf("cant recognize the input");  
    }
    return 0;
}
