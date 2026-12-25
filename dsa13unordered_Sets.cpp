
/*
====================================================
              UNORDERED_SET - DSA NOTES
====================================================

1. WHAT IS UNORDERED_SET?

-> Stores UNIQUE elements only.
-> Duplicate elements are NOT allowed.
-> Elements are NOT stored in sorted order.
-> Uses HASHING.
-> Average time complexity of operations = O(1).

SYNTAX:

    unordered_set<int> s;

====================================================
2. IMPORTANT OPERATIONS
====================================================

1. INSERT ELEMENT

    s.insert(10);
    s.insert(20);
    s.insert(10);

    Output elements: 10, 20
    (Duplicate 10 is ignored)

2. FIND ELEMENT

    if(s.find(10) != s.end())
    {
        cout << "Found";
    }

    find(x) != s.end() -> Element exists
    find(x) == s.end() -> Element doesn't exist

3. ERASE ELEMENT

    s.erase(10);

    Deletes element 10.

4. SIZE

    cout << s.size();

    Returns number of unique elements.

5. EMPTY

    cout << s.empty();

    Returns true (1) if set is empty.
    Returns false (0) otherwise.

6. TRAVERSAL

    for(auto it : s)
    {
        cout << it << " ";
    }

    NOTE: Order is not guaranteed.

7. CLEAR

    s.clear();

    Deletes all elements.

====================================================
3. COMPLETE EXAMPLE
====================================================

#include <bits/stdc++.h>
using namespace std;

int main()
{
    unordered_set<int> s;

    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(10);

    // Traversal
    for(auto it : s)
    {
        cout << it << " ";
    }

    // Searching
    if(s.find(20) != s.end())
    {
        cout << "\nFound";
    }

    // Deletion
    s.erase(20);

    cout << "\nSize: " << s.size();

    return 0;
}

====================================================
4. TIME COMPLEXITY
====================================================

Operation       Average       Worst Case

insert()        O(1)          O(n)
find()          O(1)          O(n)
erase()         O(1)          O(n)
size()          O(1)          O(1)
empty()         O(1)          O(1)

====================================================
5. WHEN TO USE UNORDERED_SET?
====================================================

1. Finding duplicate elements.
2. Finding unique elements.
3. Checking whether an element exists.
4. Checking whether an element appeared before.
5. Finding intersection of arrays.

Example: CHECK DUPLICATES

unordered_set<int> s;

for(int x : nums)
{
    if(s.find(x) != s.end())
    {
        cout << "Duplicate found";
    }

    s.insert(x);
}

====================================================
6. QUICK REVISION
====================================================

unordered_set<int> s;

s.insert(x);       // Insert
s.find(x);         // Search
s.erase(x);        // Delete
s.size();          // Number of elements
s.empty();         // Check if empty
s.clear();         // Delete everything

KEYWORD: UNIQUE ELEMENTS + HASHING

====================================================
*/
