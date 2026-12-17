#include <bits/stdc++.h>
using namespace std;

int main(){
    // array ka input 
    int n;
    cin>> n ;
    int arr[n];
    for(int i = 1 ; i <=n; i++ ){
        cin >> arr[n];
    }
    // pre computation
    int hash[13] = {0};// we're making an array called hash jiski intial value har index ki zero hai
    for(int i = 0 ; i <= n ; i++){
        hash[arr[i]] += 1;
    }

    // taking query means the numbers 
    int q;
    cin >> q;
    while (q--){
        int number ;
        cin >> number;
        cout<< hash[number]<<endl;
    }

    return 0;
}