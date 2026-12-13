
#include <bits/stdc++.h>
using namespace std;

int func(int num, int arr[], int n) {
    int count = 0;

    for(int i = 0; i < n; i++) {
        if(arr[i] == num) {
            count++;
        }
    }

    return count;
}

int main() {
    int arr[] = {1,2,3,41,2,1,8,4,3,2,5,6};

    int n = sizeof(arr) / sizeof(arr[0]);

    int num ;
    cout <<"enter a number ";
    cin>>num;
    cout << func(num, arr, n);

    return 0;
}


