# Hashing, Rehashing, Priority Queue and Max-Heap

## 1. Hashing
**Hashing** maps a key to an index in a hash table using a hash function.

Example:

`h(k) = k mod 10`

For key `37`:

`h(37) = 37 mod 10 = 7`

So, key `37` is placed at index `7` if that slot is free.

### Characteristics of a good hash function
- **Uniform distribution:** spreads keys across the table.
- **Fewer collisions:** reduces keys mapping to the same index.
- **Fast computation:** should be quick to calculate.
- **Deterministic:** the same key should map to the same index for the same table/function.
- **Good table usage:** avoids clustering where possible.

A **collision** occurs when two different keys map to the same table index.

## 2. Rehashing
**Rehashing** is the process of creating a larger hash table (or changing the hash function) and inserting the existing keys again.

Typical steps:
1. Detect that the table has become too full or collisions are increasing.
2. Create a larger table.
3. Choose the hash function for the new table size.
4. Reinsert every existing key using the new table and hash function.

Rehashing helps reduce collisions and improve performance as the number of stored keys grows.

## 3. Priority Queue using Max-Heap
A **priority queue** removes elements according to priority rather than insertion order.

A **Max-Heap** is a complete binary tree in which every parent is greater than or equal to its children.

### Example
Insert the values `20, 50, 30, 40, 10`. One valid max-heap is:

```text
        50
       /  \\
     40    30
    / \\
   20 10
```

Array representation: `[50, 40, 30, 20, 10]`

The maximum element is always at the root, so the removal order is:

`50 → 40 → 30 → 20 → 10`

### Heap operations
- **Insert:** place the new key in the next available position, then sift it up while it is greater than its parent.
- **Delete maximum:** remove the root, move the last element to the root, then sift it down by swapping with the larger child when necessary.
- **Peek:** return the root without removing it.

Typical time complexities:
- Peek maximum: `O(1)`
- Insert: `O(log n)`
- Delete maximum: `O(log n)`

## 4. Bottom-Up Heapify — Max-Heap
Bottom-up heap construction converts an array into a max-heap by heapifying internal nodes from the last non-leaf node back to the root.

### Example from the question
Elements: `2, 9, 7, 6, 5, 8`

Initial complete binary tree (level order):

```text
        2
      /   \\
     9     7
    / \\   /
   6   5 8
```

Array (0-based indexing): `[2, 9, 7, 6, 5, 8]`

For `n = 6`, the last non-leaf index is:

`floor(n / 2) - 1 = floor(6 / 2) - 1 = 2`

Heapify indices `2`, `1`, then `0`.

### Step 1 — Heapify index 2
Node `7` has child `8`. Since `8 > 7`, swap them.

Array: `[2, 9, 8, 6, 5, 7]`

### Step 2 — Heapify index 1
Node `9` has children `6` and `5`. It is already greater than both, so no swap.

Array: `[2, 9, 8, 6, 5, 7]`

### Step 3 — Heapify index 0
Node `2` has children `9` and `8`. Swap with the larger child `9`.

Array: `[9, 2, 8, 6, 5, 7]`

Now sift `2` down: its children are `6` and `5`. Swap with `6`.

Final array: `[9, 6, 8, 2, 5, 7]`

Final Max-Heap:

```text
        9
      /   \\
     6     8
    / \\   /
   2   5 7
```

### Key points
- A complete binary tree is represented compactly as an array.
- Leaves already satisfy the heap property.
- Start at the last non-leaf node and move backwards to the root.
- Always compare a parent with its children and move the largest value upward.
- Bottom-up heap construction takes `O(n)` time.

## Quick revision
- Hash function: key → table index.
- Collision: two keys map to the same index.
- Rehashing: enlarge/rebuild the table and reinsert keys.
- Max-Heap: parent ≥ children; maximum at root.
- Bottom-up heapify: start at `floor(n/2) - 1` and move towards index `0`.
