
/*
====================================================
              UNORDERED_MAP - DSA NOTES
====================================================

1. WHAT IS UNORDERED_MAP?

-> Stores KEY-VALUE PAIRS.
-> Every key must be UNIQUE.
-> Each key is associated with a value.
-> Does not maintain sorted order.
-> Uses HASHING.
-> Average time complexity of operations = O(1).

SYNTAX:

    unordered_map<int, int> mp;

    unordered_map<KEY_TYPE, VALUE_TYPE> mp;

EXAMPLE:

    unordered_map<string, int> mp;

    mp["mahi"] = 20;
    mp["rahul"] = 21;

    KEY       VALUE
    mahi      20
    rahul     21

====================================================
2. IMPORTANT OPERATIONS
====================================================

1. INSERT / UPDATE

    mp[10] = 100;
    mp[20] = 200;

    Key 10 -> Value 100
    Key 20 -> Value 200

    If key already exists, its value gets UPDATED.

2. ACCESS VALUE

    cout << mp[10];

    Output: 100

    mp[key] gives the value associated with key.

    IMPORTANT:
    If key doesn't exist, mp[key] creates it
    with a default-initialized value.

3. FIND A KEY

    if(mp.find(10) != mp.end())
    {
        cout << "Found";
    }

    find(key) != mp.end() -> Key exists
    find(key) == mp.end() -> Key doesn't exist

    NOTE: find() searches using KEY, not VALUE.

4. ERASE

    mp.erase(10);

    Deletes key 10 and its associated value.

5. SIZE

    cout << mp.size();

    Returns total number of key-value pairs.

6. EMPTY

    cout << mp.empty();

    Returns true if map is empty.

7. CLEAR

    mp.clear();

    Deletes all key-value pairs.

8. TRAVERSAL

    for(auto it : mp)
    {
        cout << it.first << " " << it.second << endl;
    }

    it.first  -> KEY
    it.second -> VALUE

====================================================
3. COMPLETE EXAMPLE
====================================================

#include <bits/stdc++.h>
using namespace std;

int main()
{
    unordered_map<int, int> mp;

    mp[10] = 100;
    mp[20] = 200;
    mp[30] = 300;

    // Access
    cout << mp[10] << endl;

    // Search
    if(mp.find(20) != mp.end())
    {
        cout << "Found" << endl;
    }

    // Traversal
    for(auto it : mp)
    {
        cout << it.first << " : " << it.second << endl;
    }

    // Delete
    mp.erase(20);

    cout << "Size: " << mp.size();

    return 0;
}

====================================================
4. FREQUENCY COUNTING
====================================================

One of the MOST IMPORTANT uses of unordered_map.

Example:

    vector<int> nums = {1, 2, 2, 3, 3, 3};

    unordered_map<int, int> mp;

    for(int x : nums)
    {
        mp[x]++;
    }

    RESULT:

    KEY       FREQUENCY
    1         1
    2         2
    3         3

    mp[x]++ means increase frequency of x by 1.

====================================================
5. CHARACTER HASHING
====================================================

    string str = "aabbc";

    unordered_map<char, int> mp;

    for(char ch : str)
    {
        mp[ch]++;
    }

    RESULT:

    a -> 2
    b -> 2
    c -> 1

====================================================
6. TWO SUM USING UNORDERED_MAP
====================================================

    unordered_map<int, int> mp;

    for(int i = 0; i < nums.size(); i++)
    {
        int complement = target - nums[i];

        if(mp.find(complement) != mp.end())
        {
            return {mp[complement], i};
        }

        mp[nums[i]] = i;
    }

    KEY   = Array element
    VALUE = Index

    complement = target - current element

    Search for complement.
    If found, return both indices.
    Otherwise, store current element and index.

====================================================
7. TIME COMPLEXITY
====================================================

Operation       Average       Worst Case

insert()        O(1)          O(n)
find()          O(1)          O(n)
erase()         O(1)          O(n)
size()          O(1)          O(1)
empty()         O(1)          O(1)

====================================================
8. QUICK REVISION
====================================================

unordered_map<int, int> mp;

mp[key] = value;  // Insert / Update
mp[key];          // Access value
mp.find(key);     // Search key
mp.erase(key);    // Delete
mp.size();        // Number of pairs
mp.empty();       // Check if empty
mp.clear();       // Delete everything

mp[x]++;          // Frequency counting

it.first          // Key
it.second         // Value

KEYWORD:
KEY-VALUE PAIRS + HASHING

====================================================
*/
