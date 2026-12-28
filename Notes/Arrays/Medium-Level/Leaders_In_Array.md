# Leaders in an Array

## Problem
An element is a leader if it is strictly greater than all elements to its right. The rightmost element is always a leader. Return the leaders in their original left-to-right order.
Example: `[10,22,12,3,0,6]` gives `[22,12,6]`

## Approaches

### Brute force
- Idea: for every element, scan everything to its right. If no element is greater than or equal to it, it's a leader.
- Time: O(n^2). Space: O(1) apart from the output.
- Why it's not ideal: it rescans the right side again and again.

### Optimal (scan from the right)
- Idea: go right to left and keep `right_max`, the largest value seen so far. If `nums[i] > right_max`, it's a leader, so push it and update `right_max`. The leaders come out in reverse order, so reverse them at the end.
- Time: O(n). Space: O(1) apart from the output.

## Dry run
`nums = [10,22,12,3,0,6]`

| i | nums[i] | > right_max? | right_max | res |
|---|---------|--------------|-----------|-----|
| 5 | 6 | yes | 6 | [6] |
| 4 | 0 | no | 6 | [6] |
| 3 | 3 | no | 6 | [6] |
| 2 | 12 | yes | 12 | [6,12] |
| 1 | 22 | yes | 22 | [6,12,22] |
| 0 | 10 | no | 22 | [6,12,22] |

After `reverse`: `[22,12,6]`

## Code (optimal)
```cpp
class Solution {
public:
    vector<int> leaders(vector<int>& nums) {
        vector<int> res;
        int right_max = INT_MIN;
        for (int i = nums.size() - 1; i >= 0; i--) {
            if (nums[i] > right_max) {
                res.push_back(nums[i]);
                right_max = nums[i];
            }
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
```

## Remember
- Scan right to left, since a leader depends on what is on its right.
- Use `>`, not `>=`: equal values are not leaders (strictly greater).
- The results are collected right to left, so `reverse` them. Don't `sort`, because that only works by accident for some inputs and the required order is the original one.
- The rightmost element is always a leader, and `INT_MIN` as the start value makes that happen automatically.
- Pattern: "compare with everything on one side" means keep a running max or min from that side.