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


### Optimal (two pointers)
- Idea: walk both arrays with `i` and `j`, always taking the smaller value (or either one if equal). Before pushing, compare with `unionVector.back()` and skip it if it's the same, so duplicates are removed. When one array runs out, `while` loops drain the other one.
- Time: O(m+n). Space: O(m+n), but that is the output itself, so no extra auxiliary space.

## Dry run
`nums1 = [3,4,4,4]`, `nums2 = [6,7,7]`

| i | j | compare | action | unionVector |
|---|---|---------|--------|-------------|
| 0 | 0 | 3 vs 6 | push 3 | [3] |
| 1 | 0 | 4 vs 6 | push 4 | [3,4] |
| 2 | 0 | 4 vs 6 | 4 is the last element, skip | [3,4] |
| 3 | 0 | 4 vs 6 | skip | [3,4] |
| 4 | 0 | nums1 done | leftover of nums2 | |
| - | 0 | 6 | push 6 | [3,4,6] |
| - | 1 | 7 | push 7 | [3,4,6,7] |
| - | 2 | 7 | skip | [3,4,6,7] |

Answer: `[3,4,6,7]`

## Code (optimal)
```cpp
class Solution {
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        int i = 0, j = 0;
        int m = nums1.size(), n = nums2.size();
        vector<int> unionVector;

        while (i < m && j < n) {
            if (nums1[i] == nums2[j]) {
                if (unionVector.empty() || unionVector.back() != nums1[i])
                    unionVector.push_back(nums1[i]);
                i++, j++;
            } else if (nums1[i] < nums2[j]) {
                if (unionVector.empty() || unionVector.back() != nums1[i])
                    unionVector.push_back(nums1[i]);
                i++;
            } else {
                if (unionVector.empty() || unionVector.back() != nums2[j])
                    unionVector.push_back(nums2[j]);
                j++;
            }
        }

        while (i < m) {   // leftover of nums1
            if (unionVector.empty() || unionVector.back() != nums1[i])
                unionVector.push_back(nums1[i]);
            i++;
        }
        while (j < n) {   // leftover of nums2
            if (unionVector.empty() || unionVector.back() != nums2[j])
                unionVector.push_back(nums2[j]);
            j++;
        }
        return unionVector;
    }
};
```

## Remember
- Both arrays are sorted, so equal values sit next to each other, and checking `unionVector.back()` is enough to remove duplicates.
- Check `empty()` before `back()`, since `back()` on an empty vector is undefined behaviour.
- Use `push_back` on an empty vector. `v[index] = x` writes into a slot that doesn't exist.
- Don't write the result into `nums1` while still reading it, because you overwrite unread values.
- Leftover loops need `while`, not `if`, since many elements can remain.
- Guard with the same array you push from (`nums2[j]` goes with `nums2[j]`).