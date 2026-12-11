# Largest Element in an Array (Striver A2Z)

## Problem
Return the largest element in a non-empty array.

## Idea
Like a "king of the hill" game: the first element is king, and anyone bigger takes the spot.

## Dry run
`arr = [3, 7, 2, 9, 5]`, start with `largest = 3`

| i | arr[i] | arr[i] > largest? | largest |
|---|--------|-------------------|---------|
| 1 | 7      | yes               | 7       |
| 2 | 2      | no                | 7       |
| 3 | 9      | yes               | 9       |
| 4 | 5      | no                | 9       |

Answer: 9

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int largestElement(vector<int>& arr) {
    int largest = arr[0];
    for (int i = 1; i < arr.size(); i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }
    return largest;
}
```

## Complexity
- Time: O(n)
- Space: O(1)

## Remember
- Start with `arr[0]`, not `0`, or an all-negative array gives the wrong answer.
- `arr[0]` assumes the array is not empty.
- Write `for (`, with nothing between `for` and `(`.