# Move All Zeros to the End of the Array

## Problem
Move all `0`s to the end, keeping the order of the non-zero elements.
Example: `[1,0,2,3,2,0,0,4,5,1]` gives `[1,2,3,2,4,5,1,0,0,0]`

## Approaches

### Brute force (temp array)
- Idea: copy the non-zeros into `temp`, write them back to the front of `arr`, then fill the rest with `0`.
- Time: O(2n), which is O(n). Space: O(n).
- Why it's not ideal: it uses an extra array.

### Optimal
(to be added)