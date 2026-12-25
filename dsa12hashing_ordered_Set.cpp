
//1. WHAT IS SET?

// -> Stores UNIQUE elements only.
// -> Duplicate elements are NOT allowed.
// -> Elements are ALWAYS stored in SORTED ORDER.
// -> Internally implemented using a balanced BST
//    (usually Red-Black Tree).
// -> Operations take O(log n) time.

// SYNTAX:

//     set<int> s;

// ====================================================
// 2. IMPORTANT OPERATIONS
// ====================================================

// 1. INSERT

//     s.insert(30);
//     s.insert(10);
//     s.insert(20);
//     s.insert(10);

//     Set = {10, 20, 30}

//     Automatically sorted.
//     Duplicate 10 is ignored.

// 2. FIND

//     if(s.find(20) != s.end())
//     {
//         cout << "Found";
//     }

//     find(x) != s.end() -> Element exists
//     find(x) == s.end() -> Element doesn't exist

// 3. ERASE

//     s.erase(20);

//     Deletes element 20.

// 4. SIZE

//     s.size();

//     Returns number of unique elements.

// 5. EMPTY

//     s.empty();

//     Checks whether set is empty.

// 6. CLEAR

//     s.clear();

//     Deletes all elements.

// 7. TRAVERSAL

//     for(auto it : s)
//     {
//         cout << it << " ";
//     }

//     Output: 10 20 30

//     Elements are traversed in SORTED ORDER.

// ====================================================
// 3. SPECIAL OPERATIONS
// ====================================================

// These are very useful in DSA.

// 1. LOWER_BOUND

//     auto it = s.lower_bound(20);

//     Returns iterator to the FIRST element
//     which is >= 20.

//     Example:
//     s = {10, 20, 30, 40}

//     s.lower_bound(25) -> 30

// 2. UPPER_BOUND

//     auto it = s.upper_bound(20);

//     Returns iterator to the FIRST element
//     which is > 20.

//     Example:
//     s = {10, 20, 30, 40}

//     s.upper_bound(20) -> 30

// 3. ACCESS VALUE USING ITERATOR

//     auto it = s.lower_bound(25);

//     if(it != s.end())
//     {
//         cout << *it;
//     }

//     Output: 30

// ====================================================
// 4. COMPLETE EXAMPLE
// ====================================================

// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     set<int> s;

//     s.insert(30);
//     s.insert(10);
//     s.insert(20);
//     s.insert(10);

//     for(auto x : s)
//     {
//         cout << x << " ";
//     }

//     cout << "\n";

//     if(s.find(20) != s.end())
//         cout << "Found";

//     s.erase(20);

//     return 0;
// }

// ====================================================
// 5. TIME COMPLEXITY
// ====================================================

// Operation       Complexity

// insert()        O(log n)
// find()          O(log n)
// erase()         O(log n)
// lower_bound()   O(log n)
// upper_bound()   O(log n)
// size()          O(1)
// empty()         O(1)

// ====================================================
// 6. WHEN TO USE SET?
// ====================================================

// 1. Finding unique elements.
// 2. Removing duplicates.
// 3. Maintaining sorted elements.
// 4. Searching efficiently.
// 5. Finding next greater element using
//    upper_bound().
// 6. Finding smallest element >= x using
//    lower_bound().

// ====================================================
// 7. QUICK REVISION
// ====================================================

// set<int> s;

// s.insert(x);       // Insert
// s.find(x);         // Search
// s.erase(x);        // Delete
// s.size();          // Number of elements
// s.empty();         // Check empty
// s.clear();         // Delete everything

// s.lower_bound(x);  // First element >= x
// s.upper_bound(x);  // First element > x

// KEYWORD:
// UNIQUE + SORTED + BST



