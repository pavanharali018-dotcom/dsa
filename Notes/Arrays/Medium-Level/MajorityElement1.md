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



### Optimal (Moore's Voting Algorithm)
- Idea: keep a candidate `el` and a `count`. If `count == 0`, take the current number as the new candidate. If the number equals `el`, `count++`, otherwise `count--`. Each decrement cancels one majority element with one non-majority element, so the true majority survives.
- Time: O(n). Space: O(1).

#### Dry run
`nums = [2,2,1,1,1,2,2]`

| i | x | what happens | el | count |
|---|---|--------------|----|-------|
| 0 | 2 | count was 0, so el = 2 | 2 | 1 |
| 1 | 2 | same | 2 | 2 |
| 2 | 1 | cancel | 2 | 1 |
| 3 | 1 | cancel | 2 | 0 |
| 4 | 1 | count was 0, so el = 1 | 1 | 1 |
| 5 | 2 | cancel | 1 | 0 |
| 6 | 2 | count was 0, so el = 2 | 2 | 1 |

Answer: 2

#### Code (optimal)
```cpp
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int el = 0, count = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (count == 0) {
                el = nums[i];
                count = 1;
            } else if (nums[i] == el) {
                count++;
            } else {
                count--;
            }
        }
        return el;
    }
};
```

#### Remember
- Think of it as votes cancelling in pairs: the majority has more than n/2 votes, so it can't be fully cancelled.
- The candidate can change midway. Only the final `el` matters.
- `count` is the votes left after cancellations, not the real frequency.
- This is correct only if a majority element is guaranteed (as in LeetCode 169). Otherwise, add a second pass to count `el` and check `count > n/2`.





## Remember
- The condition is `count > n/2` (strictly more than half), not `>=`.
- With integer division, `n/2` rounds down (for `n = 7`, `n/2 = 3`, so you need at least 4 occurrences).
- A majority element is guaranteed in LeetCode 169, so the function always finds an answer.