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