# Rotate Image (LeetCode 48)

## Problem
Rotate an `n x n` matrix 90 degrees clockwise, in place.
Example: `[[1,2,3],[4,5,6],[7,8,9]]` gives `[[7,4,1],[8,5,2],[9,6,3]]`

## Approaches

### Brute force (extra matrix)
- Idea: make a new `n x n` matrix. The element at `(i, j)` goes to `(j, n-1-i)`.
- Time: O(n^2). Space: O(n^2).
- Why it's not ideal: the problem asks for in-place rotation, so the extra matrix breaks the requirement.

### Optimal (transpose, then reverse each row)
- Idea: transpose the matrix (rows become columns), then reverse every row. Together they make a 90 degree clockwise rotation.
- Time: O(n^2). Space: O(1).
- Alternative: reverse each row, then swap every cell above the anti-diagonal (`i + j < n-1`) with `(n-1-j, n-1-i)`. It gives the same result, but the indices are harder to remember.

## Dry run
`matrix = [[1,2,3],[4,5,6],[7,8,9]]`

| step | what happens | matrix |
|------|--------------|--------|
| start | | `1 2 3 / 4 5 6 / 7 8 9` |
| transpose | swap (0,1)-(1,0), (0,2)-(2,0), (1,2)-(2,1) | `1 4 7 / 2 5 8 / 3 6 9` |
| reverse each row | | `7 4 1 / 8 5 2 / 9 6 3` |

Answer: `[[7,4,1],[8,5,2],[9,6,3]]`

## Code (optimal)
```cpp
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();

        // step 1: transpose
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }

        // step 2: reverse every row
        for (int i = 0; i < n; i++) {
            reverse(matrix[i].begin(), matrix[i].end());
        }
    }
};
```

## Remember
- Transpose must use `swap`, not assignment. `matrix[i][j] = matrix[j][i]` overwrites a value before it can move, so for the 3x3 the values 2, 3 and 6 are lost.
- Start the inner loop at `j = i + 1`. With `j = 0` every pair is visited twice, so it is swapped back, and the diagonal gets pointlessly swapped with itself.
- Order matters: transpose first, then reverse the rows. Reversing the columns instead gives a counterclockwise rotation.
- Keep `n` as the full size. Using `n = size/2` as the size breaks the indices.
- A diagonal-only loop (`i == j`) can't rotate a matrix, because a rotation moves almost every cell.
- Pattern: matrix rotation means a combination of flips, namely transpose and reverse rows (clockwise), or reverse rows and then transpose (counterclockwise).