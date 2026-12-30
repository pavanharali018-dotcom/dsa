# Spiral Matrix (LeetCode 54)

## Problem
Given an `m x n` matrix, return all elements in spiral order (clockwise, starting from the top-left).
Example: `[[1,2,3],[4,5,6],[7,8,9]]` gives `[1,2,3,6,9,8,7,4,5]`

## Approach (four boundaries)
- Idea: keep four walls: `top`, `bottom`, `left`, `right`. Walk one layer in four steps, and after each step, move that wall inward.
  1. Left to right along `top`, then `top++`
  2. Top to bottom along `right`, then `right--`
  3. Right to left along `bottom`, then `bottom--` (only if `top <= bottom`)
  4. Bottom to top along `left`, then `left++` (only if `left <= right`)
- Repeat while `top <= bottom && left <= right`.
- Time: O(m*n), every cell is visited once. Space: O(1) apart from the output.

## Dry run
`matrix = [[1,2,3],[4,5,6],[7,8,9]]`, start `top=0, bottom=2, left=0, right=2`

| step | walk | pushed | walls after |
|------|------|--------|-------------|
| 1 | top row, left to right | 1,2,3 | top=1 |
| 2 | right column, top to bottom | 6,9 | right=1 |
| 3 | bottom row, right to left | 8,7 | bottom=1 |
| 4 | left column, bottom to top | 4 | left=1 |
| next layer | top row (only the cell 5) | 5 | top=2 |

The loop ends because `top > bottom`. Answer: `[1,2,3,6,9,8,7,4,5]`

## Code
```cpp
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        int top = 0, bottom = m - 1;
        int left = 0, right = n - 1;
        vector<int> res;

        while (top <= bottom && left <= right) {
            // left to right
            for (int i = left; i <= right; i++)
                res.push_back(matrix[top][i]);
            top++;

            // top to bottom
            for (int i = top; i <= bottom; i++)
                res.push_back(matrix[i][right]);
            right--;

            // right to left
            if (top <= bottom) {
                for (int i = right; i >= left; i--)
                    res.push_back(matrix[bottom][i]);
                bottom--;
            }

            // bottom to top
            if (left <= right) {
                for (int i = bottom; i >= top; i--)
                    res.push_back(matrix[i][left]);
                left++;
            }
        }
        return res;
    }
};
```

## Remember
- Move the wall right after finishing its side (`top++` after the top row, and so on).
- The two `if` guards on the last two sides stop a single row or column from being walked twice. For `[[1,2,3,4]]`, without the guard you'd get `[1,2,3,4,3,2,1]`.
- The loop condition `top <= bottom && left <= right` ends when the walls cross.
- Non-square matrices work too, because the four walls are independent.
- Pattern: "traverse a 2D grid in layers" means four boundary pointers that shrink inward.