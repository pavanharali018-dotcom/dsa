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
