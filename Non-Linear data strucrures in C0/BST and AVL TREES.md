# Binary Search Trees (BST) and AVL Trees

## 1. Binary Tree
A **binary tree** is a hierarchical data structure in which each node has at most two children: a left child and a right child.

### Important terms
- **Root:** topmost node.
- **Parent:** a node that has children.
- **Leaf:** a node with no children.
- **Internal node:** a node with at least one child.
- **Height:** length of the longest downward path from a node to a leaf. Check the convention used in the question (edges or nodes).

### Common types
- **Full:** every node has either 0 or 2 children.
- **Complete:** all levels are full except possibly the last; the last level is filled from left to right.
- **Perfect:** all internal nodes have two children and all leaves are at the same level.

## 2. Binary Search Tree (BST)
A BST is a binary tree with this ordering rule:
- Keys smaller than a node go into its left subtree.
- Keys greater than a node go into its right subtree.
- Both subtrees must also follow the BST rule.

Example: insert `50, 30, 70, 20, 40, 60, 80`.

```text
        50
       /  \\
     30    70
    / \\   / \\
   20 40 60 80
```

### Tree traversals
- **Inorder:** Left → Root → Right
- **Preorder:** Root → Left → Right
- **Postorder:** Left → Right → Root

For the example:
- Inorder: `20, 30, 40, 50, 60, 70, 80`
- Preorder: `50, 30, 20, 40, 70, 60, 80`
- Postorder: `20, 40, 30, 60, 80, 70, 50`

**Important:** Inorder traversal of a BST gives the keys in sorted order.

### BST insertion
1. Start at the root.
2. Compare the new key with the current node.
3. Move left if smaller; move right if greater.
4. Insert at the first empty position.

### BST deletion — three cases
1. **Leaf node:** remove it directly.
2. **One child:** connect the parent to the node's only child.
3. **Two children:** replace the node with its inorder successor (smallest key in the right subtree) or inorder predecessor (largest key in the left subtree), then delete that replacement from its old position.

### Complexity
Let `h` be the tree height.

| Operation | Time |
|---|---:|
| Search | O(h) |
| Insert | O(h) |
| Delete | O(h) |

A balanced BST takes approximately `O(log n)` time; a skewed BST can take `O(n)`.

## 3. AVL Tree
An **AVL tree** is a self-balancing BST. At every node, the height difference between the left and right subtrees must be at most 1.

### Balance Factor
`BF(node) = height(left subtree) - height(right subtree)`

Allowed balance factors are `-1`, `0`, and `+1`. If a node becomes `+2` or `-2`, rebalance it using rotations.

## 4. Four AVL rotation cases

### LL case — Right rotation
Insertion occurs in the left subtree of the left child.

Example: `30, 20, 10`

```text
      30                 20
     /                  /  \\
    20       →         10  30
   /
  10
```

### RR case — Left rotation
Insertion occurs in the right subtree of the right child.

Example: `10, 20, 30`

```text
  10                     20
    \\                   /  \\
     20       →         10  30
       \\
        30
```

### LR case — Left rotation, then right rotation
Insertion occurs in the right subtree of the left child.

Example: `30, 10, 20`.
1. Left-rotate at node `10`.
2. Right-rotate at node `30`.

Final tree:

```text
      20
     /  \\
    10  30
```

### RL case — Right rotation, then left rotation
Insertion occurs in the left subtree of the right child.

Example: `10, 30, 20`.
1. Right-rotate at node `30`.
2. Left-rotate at node `10`.

Final tree:

```text
      20
     /  \\
    10  30
```

### How to identify the case
From the first unbalanced ancestor, follow the path towards the newly inserted key:
- Left → Left = LL
- Right → Right = RR
- Left → Right = LR
- Right → Left = RL

### AVL complexity
Search, insertion and deletion take `O(log n)` time because the tree remains height-balanced.
