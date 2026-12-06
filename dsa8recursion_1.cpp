#include <bits/stdc++.h>
using namespace std;
//array sum
int arrsum(int n , int a[]){
    if(n<0) return 0;
    return arrsum(n-1,a)+ a[n];
}
// dig sum 
int dig_sum(int n){
    if(n==0) return 0;
    return dig_sum(n/10)+n%10;
}

int main(){

// digit sum  brute force method
// int n ;
// int digsum = 0;
// cout<< "enter a number ";
// cin>> n;
// while(n>0){
// int digit = n%10;
// digsum = digit + digsum;
// n = n/10;
// }
// cout << digsum;

//array sum
// int n;
// cin >> n;
// int a[n];
// for(int i = 0 ; i<n ; ++i){
//     cin>> a[i];
// }
// cout << arrsum(n-1,a);

int n;
cin>> n;
cout << dig_sum(n);
return 0;

}