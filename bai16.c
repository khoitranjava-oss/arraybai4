#include<stdio.h>
int checkcapsocong(int arr[],int n){
    // tư duy :chỉ cần kiểm tra công sai giữa các phần tử
    for(int i=0;i<=n-2;i++){
        if(arr[i+1]-arr[i]!=arr[1]-arr[0]){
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
    if(checkcapsocong(numbers,n)==1){
        printf("day la cap so cong");
    }
    else{
        printf("khong phai la cap so cong");
    }

  

    return 0;
}
