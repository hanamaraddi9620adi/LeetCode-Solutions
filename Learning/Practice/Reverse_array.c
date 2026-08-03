#include<stdio.h>
void rev_arr(int n , int arr[]){
    int temp;


    for(int i =0;i<n/2;i++){
        temp = arr[n-i-1];
        arr[n-i-1] = arr[i];
        arr[i] = temp ; 
    }

    printf("The reversed array is : ");
    for(int i =0;i<n;i++){
        printf("%d ",arr[i]);
    }


}

int main(){
    int n , arr[n];
    scanf("%d",&n);
    for(int i =0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    rev_arr(n,arr);

    return 0;

}