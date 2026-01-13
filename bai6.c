// hiển thị phần tử nhỏ nhất
#include<stdio.h>
int main(int argc, char const *argv[])
{
    /* code */
    int n,min,index;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
    // fix bugs
    for(int i=0;i<n;i++){
        printf("number[%d]:",i);
        scanf("%d",&numbers[i]);
    }
    min=numbers[0];
    index=0;
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        if (numbers[i]<min){
            min=numbers[i];
            index=i;
        }
        }
    printf("gia tri nho nhat:%d cung vi tri xuat hien:%d",min,index);
    return 0;
}