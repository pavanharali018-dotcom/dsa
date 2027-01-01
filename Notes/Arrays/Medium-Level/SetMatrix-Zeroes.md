## Problem
If an element of an `m x n` matrix is 0, set its entire row and column to 0, in place.
Example: `[[1,1,1],[1,0,1],[1,1,1]]` gives `[[1,0,1],[0,0,0],[1,0,1]]`

## Approaches

### Brute force (mark with a placeholder)
- Idea: for every 0, walk its row and column and set the non-zero cells to a placeholder like `-1`. Then turn every `-1` into `0`.
- Time: O(m*n*(m+n)). Space: O(1).
- Why it's not ideal: every zero triggers a full row and column walk, and the placeholder can clash with real values such as -1.

### Better (row and column flags)
- Idea: pass 1 ticks `rowFlag[i]` and `colFlag[j]` for every zero. Pass 2 sets `matrix[i][j] = 0` if its row OR its column is ticked.
- Time: O(m*n). Space: O(m+n).
- Why it's not the best: the flag arrays cost extra space.


### Optimal (first row and first column as flags)
- Idea: use the matrix's own first row and first column as the flags. Two booleans remember if the first row and first column originally had a zero.
- Time: O(m*n). Space: O(1).

## Dry run (optimal)
`matrix = [[1,2,3,4],[5,0,7,8],[0,10,11,12],[13,14,15,0]]`

| step | what happens | matrix |
|------|--------------|--------|
| 1 | row 0 has no zero, so `firstRowZero = false`. Column 0 has a zero, so `firstColZero = true`. | unchanged |
| 2 | inner zeros at (1,1) and (3,3): tick `[1][0]`, `[0][1]`, `[3][0]`, `[0][3]` | `1 0 3 0 / 0 0 7 8 / 0 10 11 12 / 0 14 15 0` |
| 3 | rows 1, 2, 3 are ticked, so their inner cells become 0 | `1 0 3 0 / 0 0 0 0 / 0 0 0 0 / 0 0 0 0` |
| 4 | row 0 is left alone, and column 0 becomes all 0 | `0 0 3 0 / 0 0 0 0 / 0 0 0 0 / 0 0 0 0` |

## Code (optimal)
```cpp
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        bool firstRowZero = false, firstColZero = false;

        // step 1: remember if the margins originally had a zero
        for (int j = 0; j < n; j++) if (matrix[0][j] == 0) firstRowZero = true;
        for (int i = 0; i < m; i++) if (matrix[i][0] == 0) firstColZero = true;

        // step 2: mark in the margins
        for (int i = 1; i < m; i++)
            for (int j = 1; j < n; j++)
                if (matrix[i][j] == 0) { matrix[i][0] = 0; matrix[0][j] = 0; }

        // step 3: apply to the inner cells
        for (int i = 1; i < m; i++)
            for (int j = 1; j < n; j++)
                if (matrix[i][0] == 0 || matrix[0][j] == 0) matrix[i][j] = 0;

        // step 4: handle the margins last
        if (firstRowZero) for (int j = 0; j < n; j++) matrix[0][j] = 0;
        if (firstColZero) for (int i = 0; i < m; i++) matrix[i][0] = 0;
    }
};
```

## Remember
- Mark first, apply later. Zeroing while scanning makes new zeros look like original ones and wipes extra rows and columns.
- Row 0 and column 0 hold both data and flags, so save two booleans BEFORE marking.
- Marking and applying loops run over the inner cells only (`i >= 1`, `j >= 1`).
- The margins are handled last. Zeroing them earlier destroys the ticks that step 3 still needs.
- Use `||` when applying, since one marked row or column is enough.
- Two passes over the matrix is still O(m*n). Constant factors are dropped, and the improvement here is in space, not in time.
- Mistakes I made on the way: scanned only column 0, zeroed while scanning, flags stored as a counter-indexed array (overflow), no init for flags.
- Pattern: "change a grid based on its original values" means record first, then modify. Use the grid's own border as extra storage for O(1) space.
Notebook notes
markdown
LC 73 Set Matrix Zeroes
- Brute: each 0 marks its row and column with -1, then -1 -> 0. O(m*n*(m+n))
- Better: rowFlag[m], colFlag[n]; pass 1 mark, pass 2 apply with ||. O(m*n) time, O(m+n) space
- Optimal: first row and first column as the flags
  1) save firstRowZero and firstColZero
  2) inner cells: zero at (i,j) -> m[i][0] = 0, m[0][j] = 0
  3) inner cells: if m[i][0] == 0 || m[0][j] == 0 -> 0
  4) last: zero row 0 and column 0 if their booleans are set
- Mistakes I made: scanned only column 0, zeroed while scanning, counter-indexed flags, margins zeroed too early
- Time O(m*n), Space O(1)