#include<stdio.h>
int main(int argc, char const *argv[])
{
    /* code */
    int n,x;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
    for(int i=0;i<n;i++){
        printf("number[%d]:",i);
        scanf("%d",&numbers[i]);
    }
    // sắp xếp giảm dần trước
    int temp;
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(numbers[i]<numbers[j]){
                temp=numbers[i];
                numbers[i]=numbers[j];
                numbers[j]=temp;
            }
        }
    }
    printf("enter the x:");
    scanf("%d",&x);
    // chèn phần tử
    // 1.tìm vị trí chèn
    // giả sử vị trí chèn đó mặc định là vị trí cuối
    int j=n;//giả sử chèn cuối
    for(int i=0;i<n;i++){
        // kt xem vị trí x có lớn hơn phần tử trong mảng không
        if(x>numbers[i]){
            // update lại vị trí đã tìm cần để chèn
            j=i;
            // dừng ngay vòng lặp hiện tại sau khi tìm đc vị trí chèn
            break;
        }
    }
    // printf("vi tri chen can tim la:%d",j);
    // b2:dịch phần tử(cái này thuật toán quan trọng nè)(cho chèn đầu và giữa)
    for(int i=n;i>j;i--){
        // update biến numbers[i]
        numbers[i]=numbers[i-1];
    }
    // b3:chèn phần tử x vào
    numbers[j]=x;
    // b4:tăng kích thước mảng 
    n++;
    // hiển thị mảng sau khi chèn
    for(int i=0;i<n;i++){
        printf("%d\t",numbers[i]);
    }
    return 0;
}
