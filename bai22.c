#include<stdio.h>
// viết hàm fibonacci
// c1:dùng đệ quy(o(2^n))
// c2:dùng quy hoạch động(làm sau)(o(n))
// 1.viết hàm fibonacci
int fibonacci(int n){
    if(n<0){
        return 0;
    }
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    return fibonacci(n-1)+fibonacci(n-2);
}
// 2.kiểm tra dãy con có phải fibonacci k
int checkfibonacci(int numbers[],int n){
    for(int i=0;i<n;i++){
        if(numbers[i]!=fibonacci(i)){
            return 0;
        }
    }
    return 1;
}
int main(int argc, char const *argv[])
{
    /* code */
    int n;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
       for(int i=0;i<n;i++){
        printf("numbers[%d]:",i);
        scanf("%d",&numbers[i]);
    };
    // kt
    // for(int i=0;i<n;i++){
    //     printf("%d\t",fibonacci(i));
    // }
    if(checkfibonacci(numbers,n)==1){
        printf("day la day so fibonacci");
    }
    else{
        printf("day khong phai la day so fibonacci");
    }
    return 0;
}
