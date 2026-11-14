# Requirements to Construct a Unique Binary Tree

## 1. Inorder + Preorder

A binary tree can be uniquely constructed using:

-   **Inorder + Preorder**, provided all node values are distinct.
-   **Inorder + Postorder**, provided all node values are distinct.

### Why does this work?

-   **Inorder** (Left → Root → Right) identifies which nodes belong to
    the left and right subtrees.
-   **Preorder** (Root → Left → Right) or **Postorder** (Left → Right →
    Root) identifies the root.

### Example

Preorder:

``` text
1 2 4 5 3 6 7
```

Inorder:

``` text
4 2 5 1 6 3 7
```

The root is `1`, the first element of preorder.

In inorder, the elements around `1` divide the tree into:

-   Left subtree: `4 2 5`
-   Right subtree: `6 3 7`

The same process can be applied recursively to construct both subtrees.

## 2. Preorder + Postorder

**Preorder + Postorder alone cannot generally determine a unique binary
tree.**

For example, these two trees have the same traversals:

``` text
    1           1
   /             \
  2               2
```

For both trees:

-   Preorder: `1 2`
-   Postorder: `2 1`

The traversals do not tell us whether `2` is the left child or the right
child.

### Special case: Full binary tree

If the tree is guaranteed to be a **full binary tree** (every node has
either zero or two children), and all values are distinct, preorder +
postorder are sufficient to reconstruct it uniquely.

## 3. Quick Reference

  Traversals given       Unique construction?
  ---------------------- ---------------------------
  Inorder + Preorder     Yes, with distinct values
  Inorder + Postorder    Yes, with distinct values
  Preorder + Postorder   No, generally
  Only Inorder           No, generally
  Only Preorder          No, generally
  Only Postorder         No, generally

## 4. Important: Constructing a BST

For a **Binary Search Tree (BST) with distinct keys**, either its
preorder traversal or its postorder traversal alone is sufficient to
reconstruct the BST uniquely.

This differs from constructing an arbitrary binary tree.

## Interview Checkpoint

**Why does Inorder + Preorder uniquely determine a binary tree, while
Preorder + Postorder generally does not?**

Because inorder identifies the left and right subtree elements around
the root. Preorder or postorder then identifies the root at each
recursive step. Preorder + postorder do not generally reveal whether a
node with only one child is a left child or a right child.
