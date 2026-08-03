//selection sort --->> select minimum
#include<bits/stdc++.h>
using namespace std;

void Selection_Sort(int n,int arr[]){
    for(int i = 0;i<n-1;i++){
        // int min = arr[i]; this will keep the every iteration element as minimum so hence it will not be going to sort the array it return the smae array 
        int min = i ;
        // if we use j = i then also no problem but for every first comparison it will be false hence we skip that part 

        for(int j = i+1;j<n;j++){
            // int min = arr[i];
            if(arr[j]<arr[min]){
               min = j ;
            }
        }
        int temp = arr[min];
        arr[min] = arr[i] ;
        arr[i]= temp;
    }

    for(int i = 0;i<n;i++){
        cout << arr[i] << endl ;
    }
}

int main(){
    int n ;
    cin >> n ;
    int arr[n] ;
    for(int i = 0;i<n;i++){
        cin >> arr[i] ;
    }
    cout << "The sorted array is " << endl ;
    Selection_Sort(n,arr);

    return 0;
}

// Time complexity --->> o(n2)  --->> best , worst , avg 
