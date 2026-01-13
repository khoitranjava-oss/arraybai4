#include<stdio.h>
// hiển thị phần tử lớn nhất
int main(int argc, char const *argv[])
{
    /* code */
    int n,max,index;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
    // fix bugs
    for(int i=0;i<n;i++){
        printf("number[%d]:",i);
        scanf("%d",&numbers[i]);
    }
    max=numbers[0];
    index=0;
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        if (numbers[i]>max){
            max=numbers[i];
            index=i;
        }
        }
    printf("gia tri lon nhat:%d cung vi tri xuat hien:%d",max,index);
    return 0;
}