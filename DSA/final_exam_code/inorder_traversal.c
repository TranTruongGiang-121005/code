// Traverse the left subtree (if it exists).
// Visit the node itself.
// Traverse the right subtree (if it exists).
// Key Concept:
// Left-Root-Right: The idea behind inorder traversal is that for every node, the left subtree is visited first, followed by the node itself, and finally the right subtree.
// For a Binary Search Tree (BST): Inorder traversal gives nodes in sorted order because the left subtree contains nodes with smaller values, and the right subtree contains nodes with larger values.
// Example of Inorder Traversal:
// Consider the following binary tree:

//         10
//        /  \
//       5   15
//      / \   / \
//     3   7 12  20
// Inorder Traversal Process:
// Start at the root node (10):

// Traverse the left subtree (node 5).
// At node 5:

// Traverse the left subtree (node 3).
// At node 3:

// No left child, visit node 3, no right child.
// Inorder so far: [3]

// Back to node 5:

// Visit node 5.
// Traverse the right subtree (node 7).
// At node 7:

// No left child, visit node 7, no right child.
// Inorder so far: [3, 5, 7]

// Back to node 10:

// Visit node 10.
// Traverse the right subtree (node 15).
// At node 15:

// Traverse the left subtree (node 12).
// At node 12:

// No left child, visit node 12, no right child.
// Inorder so far: [3, 5, 7, 10, 12]

// Back to node 15:

// Visit node 15.
// Traverse the right subtree (node 20).
// At node 20:

// No left child, visit node 20, no right child.
// Final inorder result: [3, 5, 7, 10, 12, 15, 20]

// Inorder Traversal Result:
// [3, 5, 7, 10, 12, 15, 20]