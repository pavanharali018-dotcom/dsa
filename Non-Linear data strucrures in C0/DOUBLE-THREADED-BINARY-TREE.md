# Double Threaded Binary Tree

## 1. What is a Threaded Binary Tree?
In an ordinary binary tree, many left and right pointers are NULL. A **threaded binary tree** uses these otherwise-NULL pointers to store useful traversal links.

For **inorder threading**, the traversal order is:

`Left → Root → Right`

## 2. Double Threaded Binary Tree
A **double threaded binary tree** uses both kinds of threads:
- If a node has no left child, its left pointer stores its inorder predecessor.
- If a node has no right child, its right pointer stores its inorder successor.

If a real child exists, the pointer remains a child pointer; it must not be replaced by a thread.

## 3. Worked example
Arrange `A, B, C, D, E, F, G, H, I` in level order.

```text
             A
           /   \\
          B     C
         / \\   / \\
        D   E F   G
       / \\
      H   I
```

### Inorder traversal
Apply Left → Root → Right:

`H → D → I → B → E → A → F → C → G`

## 4. Find predecessor and successor
The inorder predecessor is the node immediately before a node in the inorder sequence. The inorder successor is the node immediately after it.

| Node with missing child pointer | Inorder predecessor (left thread) | Inorder successor (right thread) |
|---|---|---|
| H | None | D |
| I | D | B |
| E | B | A |
| F | A | C |
| G | C | None |

In this example, `H, I, E, F, G` are leaves, so both of their child pointers become threads. Nodes `D, B, A, C` have both child pointers occupied by real children.

### Example checks
- Predecessor of `A` is `E`.
- Successor of `I` is `B`.
- Successor of `H` is `D`.

At the extreme ends, some implementations use a header/sentinel node instead of a NULL boundary thread. Use the convention specified by your syllabus.

## 5. Tag bits
Implementations commonly use tags to distinguish a child pointer from a thread:
- `ltag = 0`: left pointer refers to a real left child.
- `ltag = 1`: left pointer is an inorder predecessor thread.
- `rtag = 0`: right pointer refers to a real right child.
- `rtag = 1`: right pointer is an inorder successor thread.

## 6. Advantages
- Inorder traversal can be performed without recursion or an auxiliary stack.
- NULL pointers are used to store traversal information.
- Finding an inorder predecessor or successor can be efficient.

## Exam writing order
1. Draw the level-order binary tree.
2. Write the inorder traversal.
3. Identify nodes with missing left/right children.
4. Fill predecessor and successor threads.
5. Label real child links separately from thread links.
