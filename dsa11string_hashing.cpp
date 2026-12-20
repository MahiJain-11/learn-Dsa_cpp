#include <bits/stdc++.h>
using namespace std;
int main(){
// int n;
// cout << "enter number of element in an array ";
// cin >> n;
// int arr[n];
// cout <<"enter the array "<< endl;
// for(int i = 0 ; i < n ; i++){
//     cin >> arr[i];
// }
// cout << "Array entered is: ";

// for(int i = 0; i < n; i++) {
//     cout << arr[i] << " ";
// }
// cout <<endl;
// int q;
// int count= 0;
// cout <<"enter the number you want to find in the array ";
// cin >> q;
// for(int i = 0 ; i<n ; i++){
//     if(arr[i]== q){
//         count = count +1;
//     }
// }
// cout << count;

// optimised approach using hashing
// int n;
// cout << "enter number of element in an array ";
// cin >> n;
// int arr[n];
// cout <<"enter the array "<< endl;
// for(int i = 0 ; i < n ; i++){
//     cin >> arr[i];
// }
// cout << "Array entered is: ";

// for(int i = 0; i < n; i++) {
//     cout << arr[i] << " ";
// }
// cout <<endl;
// int hash [13]={0};
// for(int i = 0 ; i < n ; i++ ){
//     hash[arr[i]] += 1;
// }
// int q ;
// cout << "enter numbers of number you wanna find ";
// cin >> q;
// while (q--){
//     int number;
//     cout << "enter number you wanna find ";
//     cin >> number;
//     cout << hash[number]<<endl;

//charater hashing 
    string s;
    cout<< "enter a word  ";
    cin >> s;

    // Create hash array
    int hash[26] = {0}; // as there are 26 alphabets so we gonna make 26 empty boxes

    // Count frequency
    for (int i = 0; i < s.length(); i++) {
        hash[s[i] - 'a']++;//Agar i = 0, toh s[i] = 'b' Agar i = 1, toh s[i] = 'a'
                          //'b' - 'a' = 98 - 97 = 1 b ka index is 1 similarly  's'-'a' 115-97 = 18 s ka index 18 
    }                     // ++ ka mtlb ki +1 se badh jyega 

    // Take character input
    char ch;
    cout <<"enter the character you wanna find ";
    cin >> ch;

    // Print its frequency
    cout << hash[ch - 'a'];

    return 0 ;
}
