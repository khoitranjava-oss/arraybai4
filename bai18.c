#include<stdio.h>
int checkdaysotang(int numbers[],int n){
    // tư duy:so sánh các phần tử tịnh tiến lên 1 đơn vị
    for(int i=0;i<=n-2;i++){
        if (numbers[i]>numbers[i+1]){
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
    // kiểm tra đk dãy số tăng
    if(checkdaysotang(numbers,n)==1){
        printf("day la day so tang dan");
    }
    else{
        printf("day la khong phai day so tang dan");
    }
    return 0;
}
