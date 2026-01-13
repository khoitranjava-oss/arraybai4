#include<stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
    // bài 1.nhập 1 mảng n phần tử
    for(int i=0;i<n;i++){
        printf("numbers[%d]:",i);
        scanf("%d",&numbers[i]);
    };
    int length=sizeof(numbers)/sizeof(numbers[0]);
    // bài 2 .hiển thị phần tử
    for(int i=0;i<length;i++){
        printf("%d\t",numbers[i]);
    };
    return 0;
}
