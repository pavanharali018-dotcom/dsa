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


## Remember
- The condition is `count > n/2` (strictly more than half), not `>=`.
- With integer division, `n/2` rounds down (for `n = 7`, `n/2 = 3`, so you need at least 4 occurrences).
- A majority element is guaranteed in LeetCode 169, so the function always finds an answer.