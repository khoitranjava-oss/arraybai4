#include<stdio.h>
int main(int argc, char const *argv[])
{
    /* code */
    int n,x;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
    for(int i=0;i<n;i++){
        printf("numbers[%d]:",i);
        scanf("%d",&numbers[i]);
    };
    // c1  dồn mảng(xóa trực tiếp)
    // c2 dùng mảng phụ(gián tiếp)
    printf("enter the x:");
    scanf("%d",&x);
    int j=0;
    // c1 dồn mảng
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        // kiểm tra xem numbers[i]==x không ? 
        // nếu number[i]!=x thì dồn mảng(mệnh đề phủ định của numbers[i]==x)
        if(numbers[i]!=x){
            numbers[j]=numbers[i];
            j++;
        }
    }
    // update lại kích thước mảng n;
    n=j;
    // mảng sau khi xóa
    for(int i=0;i<n;i++){
        printf("%d\t",numbers[i]);
    };
    return 0;
}
