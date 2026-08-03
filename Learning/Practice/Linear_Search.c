#include<stdio.h>
void lin_ser(int n,int tar, int arr[]){
    for (int i =0;i<n;i++){
        if(arr[i]==tar){
            printf("Target exist ");
        }
    }
}

int main() {
    int n, tar,arr[n];

    scanf("%d",&n);
    for(int i =0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    lin_ser(n,tar,arr);

    return 0;
}