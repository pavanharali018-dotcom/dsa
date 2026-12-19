# Second Largest Element in an Array (Striver A2Z)

## Problem
Return the second largest distinct element of an array (or -1 if it doesn't exist).

## Idea
Keep two trophies while scanning once: `largest` and `slargest`.
- New element beats `largest`: the old largest drops to second place, and the new element becomes largest.
- Otherwise, if it is smaller than `largest` but bigger than `slargest`: it becomes the new second.
- Equal to `largest`: ignore it (this is how duplicates are handled).

## Dry run
`arr = [1, 6, 4, 9, 2, 7]`, start `largest = 1`, `slargest = -1`

| i | arr[i] | what happens                  | largest | slargest |
|---|--------|-------------------------------|---------|----------|
| 1 | 6      | beats largest, shift down     | 6       | 1        |
| 2 | 4      | < 6 and > 1, new second       | 6       | 4        |
| 3 | 9      | beats largest, shift down     | 9       | 6        |
| 4 | 2      | < 9 but not > 6, ignore       | 9       | 6        |
| 5 | 7      | < 9 and > 6, new second       | 9       | 7        |

Answer: 7

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int secondLargest(vector<int>& arr) {
    int largest = arr[0];
    int slargest = INT_MIN;          // safer than -1, works with negatives
    for (int i = 1; i < arr.size(); i++) {
        if (arr[i] > largest) {
            slargest = largest;      // old king becomes runner-up
            largest = arr[i];
        } else if (arr[i] < largest && arr[i] > slargest) {
            slargest = arr[i];
        }
    }
    return slargest;                 // INT_MIN means "no second largest"
}
```

## Complexity
- Time: O(n), single pass (better than sorting at O(n log n))
- Space: O(1)

## Remember
- Order matters: do `slargest = largest` BEFORE `largest = arr[i]`, or you lose the old value.
- `arr[i] < largest` in the else-if is what skips duplicates of the max.
- Starting `slargest` at `-1` fails for arrays with negatives, e.g. `[-3, -5]`.
- All elements equal (e.g. `[5, 5, 5]`) means there is no second largest.