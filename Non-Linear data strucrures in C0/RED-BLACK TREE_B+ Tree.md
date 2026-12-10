# Red-Black Trees, B-Trees and B+ Trees

## 1. Red-Black Tree
A **Red-Black Tree** is a self-balancing Binary Search Tree in which each node is coloured red or black.

### Properties
1. Every node is either red or black.
2. The root is black.
3. Every NULL/NIL leaf is considered black.
4. A red node cannot have a red child (no two consecutive red nodes).
5. Every path from a node to its descendant NIL leaves has the same number of black nodes.

### Insertion overview
1. Insert the new key using normal BST ordering.
2. Colour the new node red.
3. If a Red-Black property is violated, repair it using recolouring and/or rotations.
4. Ensure the root is black.

Search, insertion and deletion take `O(log n)` time.

## 2. B-Tree
A **B-Tree** is a height-balanced multiway search tree. A node can store multiple sorted keys and have multiple children.

### Main properties (order m convention)
For a B-Tree of order `m`:
- A node can have at most `m` children and at most `m - 1` keys.
- A non-root internal node has at least `ceil(m/2)` children.
- Keys inside a node are stored in sorted order.
- A node with `k` keys has `k + 1` children, when it is an internal node.
- All leaf nodes are at the same level.
- The root has special minimum-occupancy rules.

> Note: Some textbooks define B-Tree order differently. Follow the exact definition used in your class/question.

### Searching
1. Search the keys in the current node.
2. If the key is present, stop.
3. Otherwise follow the child interval where the key could exist.
4. Repeat until found or a leaf is reached.

### Insertion
1. Find the correct leaf.
2. Insert the key in sorted order if there is space.
3. If the node overflows, split it and promote the middle key to the parent.
4. If the parent overflows, continue splitting upwards.
5. If the root splits, create a new root.

## 3. B+ Tree
A **B+ Tree** is a balanced multiway search tree commonly used for database and file-system indexing.

### Properties
- Internal nodes store separator/search keys and child pointers.
- All actual records (or record pointers) are stored at the leaf level.
- Leaf nodes are linked to make sequential and range access efficient.
- All leaves are at the same depth.

### B-Tree vs B+ Tree

| B-Tree | B+ Tree |
|---|---|
| Records/keys may be stored in internal nodes and leaves | Records are stored at leaves |
| Leaf links are not a defining requirement | Leaves are linked for sequential access |
| Search may finish at an internal node | Search proceeds to a leaf for the record |
| Range traversal can require tree traversal | Linked leaves make range traversal efficient |

### Exam reminders
- Show key ordering inside every node.
- On a split, identify the promoted separator key.
- Keep all leaves at the same depth.
- For B+ Trees, show the linked leaf level.
