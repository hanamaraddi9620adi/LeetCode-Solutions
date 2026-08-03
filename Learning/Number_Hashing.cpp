#include<bits/stdc++.h>
using namespace std;

int main() {

    // taking the array 
    int n;
    cin >> n;
    int arr[n];
    for(int i =0;i<n;i++){
        cin >> arr[i];
    }

    //precompute(calculating the number of frequnency of each number )
    int hash[13] = {0};
    for(int i = 0;i<n;i++){
        hash[arr[i]] += 1;
    }

    //asking for the numbers whose frequncy need to be checked !!!
    int q;
    cin >> q;
    while(q--) {
        int number ;
        cin >> number;

        //fetch 
        cout << hash[number] << endl;

    }

    return 0;

}