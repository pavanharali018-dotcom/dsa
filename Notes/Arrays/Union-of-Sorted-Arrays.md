### Brute force (set)
- Idea: insert every element of both arrays into a `set` (it keeps only unique values, in sorted order). Then copy the set into the result vector.
- Time: O(n1 log n) + O(n2 log n) for the inserts, plus O(n1+n2) to copy out, so O((n1+n2) log(n1+n2)) overall
- Space: O(n1+n2) for the set, plus O(n1+n2) for the result
- Why it's not ideal: both arrays are already sorted, so the `log n` from the set and the extra set are wasted work.

#### Code (brute force)
```cpp
vector<int> unionArray(vector<int>& arr1, vector<int>& arr2) {
    set<int> st;
    for (int i = 0; i < arr1.size(); i++) st.insert(arr1[i]);
    for (int i = 0; i < arr2.size(); i++) st.insert(arr2[i]);

    vector<int> unionVector;
    for (auto it : st) {
        unionVector.push_back(it);   // video writes this as union.add(it)
    }
    return unionVector;
}
