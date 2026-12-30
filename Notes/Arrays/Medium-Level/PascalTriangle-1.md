# Pascal's Triangle (LeetCode 118)

## Problem
Given `numRows`, return the first `numRows` rows of Pascal's triangle. Each edge value is 1, and every other value is the sum of the two values directly above it.
Example: `numRows = 5` gives `[[1],[1,1],[1,2,1],[1,3,3,1],[1,4,6,4,1]]`

## Approach (build row by row)
- Idea: row `i` has `i+1` elements. The first and last are `1`. Every middle element `j` is `row[i-1][j-1] + row[i-1][j]`.
- Time: O(numRows^2), since the total number of elements is about numRows^2 / 2
- Space: O(1) apart from the output

## Dry run
`numRows = 4`

| i | row size | how each element is made | row |
|---|----------|--------------------------|-----|
| 0 | 1 | edge | [1] |
| 1 | 2 | edge, edge | [1,1] |
| 2 | 3 | edge, `1+1`, edge | [1,2,1] |
| 3 | 4 | edge, `1+2`, `2+1`, edge | [1,3,3,1] |

## Code
```cpp
class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> res(numRows);
        for (int i = 0; i < numRows; i++) {
            for (int j = 0; j <= i; j++) {
                if (j == 0 || j == i) {
                    res[i].push_back(1);
                } else {
                    res[i].push_back(res[i-1][j-1] + res[i-1][j]);
                }
            }
        }
        return res;
    }
};
```

## Remember
- Row `i` has `i+1` elements. Your first version kept `rowSize = 1` and never grew it, so every row got one element.
- `i` is the row and `j` is the column. Write with `res[i].push_back(...)` (push_back goes on the row), and read a cell with `res[i-1][j]`.
- Don't mix `PasTri(...)` round brackets with `PasTri[...]`. Round brackets are a function call.
- Edge check: `j == 0 || j == i` (the last column of row `i` is `i`).
- There is no meaningful brute force here. The problem is already "build it from the row above".