# Left Rotate Array by D Places

## Problem
Rotate an array to the left by `d` places.
Example: `[1,2,3,4,5,6,7]`, `d = 3` gives `[4,5,6,7,1,2,3]`

## Approaches

### Brute force (temp array)
1. Copy the first `d` elements into a `temp` array.
2. Shift the remaining `n-d` elements `d` places to the left.
3. Put the `temp` elements back in the last `d` positions.
- Time: O(n), Space: O(d) for the temp array

### Optimal (reversal)
- Idea: reverse the first `d`, reverse the rest, then reverse the whole array.
- Time: O(n), Space: O(1)

## Dry run (brute force)
`arr = [1,2,3,4,5,6,7]`, `d = 3`

| step | what happens | arr |
|------|--------------|-----|
| 1 | temp = first 3 elements | temp = [1,2,3] |
| 2 | shift: `arr[i-d] = arr[i]` for i = 3..6 | [4,5,6,7,5,6,7] |
| 3 | put temp into last 3 slots | [4,5,6,7,1,2,3] |

## Code (brute force)
```cpp
void leftRotate(vector<int>& arr, int d) {
    int n = arr.size();
    if (n == 0) return;
    d = d % n;                          // handle d >= n
    vector<int> temp(arr.begin(), arr.begin() + d);
    for (int i = d; i < n; i++) {
        arr[i - d] = arr[i];            // shift left by d
    }
    for (int i = n - d; i < n; i++) {
        arr[i] = temp[i - (n - d)];     // put temp back at the end
    }
}
```

## Code (optimal, reversal)
```cpp
void leftRotate(vector<int>& arr, int d) {
    int n = arr.size();
    if (n == 0) return;
    d = d % n;
    reverse(arr.begin(), arr.begin() + d);   // [3,2,1,4,5,6,7]
    reverse(arr.begin() + d, arr.end());     // [3,2,1,7,6,5,4]
    reverse(arr.begin(), arr.end());         // [4,5,6,7,1,2,3]
}
```

## Remember
- Always do `d = d % n` first, since `d` can be larger than `n`.
- Shift in the left-to-right direction, or you overwrite elements you still need.
- The temp array holds the first `d` elements so they aren't lost during the shift.


//LeetCode 189 Right rotate by k places trick 
## Remember
- Right rotate by `k` is the same as left rotate by `n-k`, so you can reuse the left-rotate pattern.
- Both use the same trick: split into two blocks, reverse each block, then reverse the whole array.
- Which block goes first in the split is the only difference:
  - Left rotate by `d`: reverse the first `d`, then the rest (`n-d`), then all.
  - Right rotate by `k`: reverse the last `k`, then the first `n-k`, then all.
- Always do `k = k % n` first, since `k` can be larger than `n`.
- Each reverse must cover its own exact block. A wrong boundary (like the first `k` instead of the first `n-k`) breaks the answer, and it only looks right when `k == n-k`.
- Check your boundaries by dry-running a case where `k != n-k` (for example `n=7, k=3`), not an even split.