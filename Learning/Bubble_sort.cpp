#include<bits/stdc++.h>
using namespace std;

void Bubble_Sort(int arr[],int n){
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    for(int i = 0;i<n;i++){
        cout << arr[i] << endl;
    }
}

int main(){
    int n ;
    cin >> n;
    int arr[n];
    for(int i =0;i<n;i++){
        cin >> arr[i];
    }
    cout << "The sorted array is : \n";
    Bubble_Sort(arr,n);

    return 0;
}
 


// Time complexity is  ---> o(n2) -->> worst , avg
// --->> o(n) ---->> best 
