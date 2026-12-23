# Remove Duplicates from Sorted Array (LeetCode 26)

## Problem
Remove duplicates in place from a sorted array, and return the number of unique elements `k`.
Example: `[1,1,2,2,2,3,3]` gives `[1,2,3,...]` with `k = 3`

## Approaches

### Brute force (set)
- Idea: insert every element into a `set` (it keeps only unique values, sorted). Then copy the set back into the start of `arr` using an `index` counter. `k = set.size()`.
- Time: O(n log n) for the inserts + O(n) for copying back
- Space: O(n) for the set
- Why it's not ideal: the extra set costs O(n) space, and the array is already sorted, so the log n factor is wasted work.

### Optimal
(to be added)