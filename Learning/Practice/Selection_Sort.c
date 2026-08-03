#include<stdio.h>
void Selection_Sort(int arr[],int n){
    for(int i = 0;i<n-1;i++){
        int min = i;
        // if we use j = i then also no problem but for every first comparison it will be false hence we skip that part 
        for(int j = i+1;j<n;j++){
            if(arr[j]<arr[min]){
                min = j;
            }

        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
    for(int i = 0;i<n;i++){
        printf("%d \n",arr[i]);
    }
}

int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i = 0;i<n;i++){
        
        // scanf("%d ",&arr[i]) and scanf("%d\n",&arr[i]) ;both of these have the same problem  extra wide space include one more element to the mentioned number of elements 
        scanf("%d",&arr[i]); // this i sthe correct and the simple version 
    }
     printf("The sorted array is: \n");
     Selection_Sort(arr,n);

    return 0;
}