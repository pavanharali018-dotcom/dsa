# Insertion Sort

## 1. What is Insertion Sort?

Insertion Sort is a sorting algorithm that builds a sorted portion of an array one element at a time.

It works similarly to arranging playing cards in your hand: pick an element, compare it with previous elements, and move it to its correct position.

## 2. Algorithm

1. Start from index `0`.
2. Take the current index `i`.
3. Initialize `j = i`.
4. Compare `arr[j]` with `arr[j-1]`.
5. If `arr[j-1] > arr[j]`, swap them.
6. Decrement `j` and continue comparing towards the left.
7. Stop when `j == 0` or the previous element is smaller.
8. Repeat until the entire array is sorted.

## 3. C++ Code (Striver's Approach)

```cpp
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    int arr[n] = {12, 3, 45, 9, 22};

    for(int i = 0; i < n; i++) {
        int j = i;

        while(j > 0 && arr[j-1] > arr[j]) {
            swap(arr[j-1], arr[j]);
            j--;
        }
    }

    cout << "Sorted Array:" << endl;

    for(int k = 0; k < n; k++) {
        cout << arr[k] << endl;
    }
}
```

## 4. Dry Run

Input:

`[12, 3, 45, 9, 22]`

| Iteration | Operation | Array |
|---|---|---|
| i = 0 | No swapping | 12, 3, 45, 9, 22 |
| i = 1 | Swap 12 and 3 | 3, 12, 45, 9, 22 |
| i = 2 | No swapping | 3, 12, 45, 9, 22 |
| i = 3 | Swap 45 and 9 | 3, 12, 9, 45, 22 |
| i = 3 | Swap 12 and 9 | 3, 9, 12, 45, 22 |
| i = 4 | Swap 45 and 22 | 3, 9, 12, 22, 45 |

Output:

`[3, 9, 12, 22, 45]`

## 5. Important Variables

| Variable | Purpose |
|---|---|
| `i` | Selects the current element |
| `j` | Moves backwards to find the correct position |
| `j--` | Moves one position towards the left |

## 6. Time and Space Complexity

| Case | Time Complexity |
|---|---|
| Best Case (Already sorted) | O(n) |
| Average Case | O(n²) |
| Worst Case (Reverse sorted) | O(n²) |

**Space Complexity:** O(1)

## 7. Properties

- In-place sorting algorithm.
- Stable sorting algorithm.
- Adaptive algorithm.
- No additional array is required.
- Efficient for small or nearly sorted arrays.

## 8. Key Understanding

- The left portion of the array remains sorted.
- Every new element is inserted into its correct position.
- `i` moves forward.
- `j` moves backwards.
- Adjacent elements are swapped whenever the left element is greater than the right element.

**Remember:** Insertion Sort grows the sorted portion of the array one element at a time.
