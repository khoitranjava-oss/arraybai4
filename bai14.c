#include<stdio.h>
int main(int argc, char const *argv[])
{
    /* code */
    int n;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
    for(int i=0;i<n;i++){
        printf("number[%d]:",i);
        scanf("%d",&numbers[i]);
    }
    int temp;
    // thuật toán sắp xếp nổi bọt(buble sort)(mình sẽ mô tả)
    // bản chất vẫn là swap 
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(numbers[i]<numbers[j]){
                temp=numbers[i];
                numbers[i]=numbers[j];
                numbers[j]=temp;
            }
        }
    }
    int length=sizeof(numbers)/sizeof(numbers[0]);
    // bài 2 .hiển thị phần tử
    for(int i=0;i<length;i++){
        printf("%d\t",numbers[i]);
    };
    return 0;
}
