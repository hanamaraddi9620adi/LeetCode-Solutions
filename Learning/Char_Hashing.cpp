#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    
    //precompute (give the hash value as a sequence of values for the respctive charecters )
    int hash[26] = {0}; // only for lower case letters 
    //int hash[256] = {0};  for all 256 charecters that exist 
    for(int i = 0;i<s.size();i++){
        hash[s[i] - 'a']++; //only for lower case letters 
        //hash[s[i]]++;  for all charecters 
    }



    //read the charecters for finding their respetive frequencies
    int q;
    cin >> q;
    while(q--){
        char c;
        cin >> c;

        //fetch 
        cout << hash[c - 'a'] << endl;
        //hash[c] for all the charecters 
    }

    return 0;

}