# Majority Element (LeetCode 169)

## Problem
Given an array of size `n`, return the element that appears **more than n/2 times**. A majority element is guaranteed to exist.
Example: `[2,2,1,1,1,2,2]` gives `2`

## Approaches

### Brute force (count each element)
- Idea: for every element, scan the whole array and count how many times it appears. If the count is greater than `n/2`, return that element.
- Time: O(n^2), because there is a full scan for each element
- Space: O(1)
- Why it's not ideal: it recounts the same value again and again, even for repeated elements.


//better 
### Better (hash map)
- Idea: count how many times each value appears in a `map`, then return the value whose count is greater than `n/2`.
- Time: O(n log n) with `map` (O(n) with `unordered_map`). Space: O(n).
- Why it's not the best: it needs an extra map, and the problem can be solved with O(1) space.

#### Code (better)
```cpp
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        map<int, int> mpp;

        for (int i = 0; i < n; i++) {
            mpp[nums[i]]++;
        }

        for (auto it : mpp) {
            if (it.second > n / 2) {
                return it.first;
            }
        }
        return -1;
    }
};
```

#### Remember
- `mpp[nums[i]]++` adds a tick to the count for that key. `mpp[nums[i]++]` changes the array element instead and leaves every count at 0.
- `map` costs O(log n) per insert, so the total is O(n log n). Using `unordered_map` makes it O(n) on average.
- In `for (auto it : mpp)`, `it.first` is the value and `it.second` is its count.


## Remember
- The condition is `count > n/2` (strictly more than half), not `>=`.
- With integer division, `n/2` rounds down (for `n = 7`, `n/2 = 3`, so you need at least 4 occurrences).
- A majority element is guaranteed in LeetCode 169, so the function always finds an answer.