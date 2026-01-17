#include<stdio.h>
#include<math.h>
int checkcapsonhan(int arr[],int n){
    // float q;
    // q=0.0;
    // tư duy:chỉ cần kiểm tra công bội q=u(n+1)/u(n)
    for(int i=0;i<=n-2;i++){
        if(arr[i+1]/arr[i]!=arr[1]/arr[0]){
            return 0;
        }
        // q=(float) arr[i+1]/arr[i];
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
    // viết logic
    if(checkcapsonhan(numbers,n)==1){
        printf("day la day so cap so nhan");
    }
    else{
        printf("day khong phai day so cap so nhan");
    }
    // printf("cong boi cap so nhan la:%.0f",checkcapsonhan(numbers,n));
    return 0;
}
