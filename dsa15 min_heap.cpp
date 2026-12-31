//min heap
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Declaration
    priority_queue<int, vector<int>, greater<int>> minHeap;

    // Insert elements - O(log n)
    minHeap.push(10);
    minHeap.push(5);
    minHeap.push(20);

    // Get minimum element - O(1)
    //cout << minHeap.top() << endl; // Outputs: 5

    // Remove minimum element - O(log n)
    minHeap.pop();

    // Check size and emptiness
    cout << minHeap.size() << endl;  // Outputs: 2
    cout << minHeap.empty() << endl; // Outputs: 0 (false)
    
    return 0;
}
