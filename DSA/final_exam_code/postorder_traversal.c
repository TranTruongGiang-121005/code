// Example of Post-order Traversal:
// Consider the following binary tree:

//         10
//        /  \
//       5   15
//      / \   / \
//     3   7 12  20
// Post-order Traversal Process:
// Start at the root node (10):

// Traverse the left subtree (node 5).
// At node 5:

// Traverse the left subtree (node 3).
// At node 3:

// No left child, no right child, visit node 3.
// Post-order so far: [3]

// Back to node 5:

// Traverse the right subtree (node 7).
// At node 7:

// No left child, no right child, visit node 7.
// Post-order so far: [3, 7]

// Back to node 5:

// Visit node 5.
// Post-order so far: [3, 7, 5]

// Back to node 10:

// Traverse the right subtree (node 15).
// At node 15:

// Traverse the left subtree (node 12).
// At node 12:

// No left child, no right child, visit node 12.
// Post-order so far: [3, 7, 5, 12]

// Back to node 15:

// Traverse the right subtree (node 20).
// At node 20:

// No left child, no right child, visit node 20.
// Post-order so far: [3, 7, 5, 12, 20]

// Back to node 15:

// Visit node 15.
// Post-order so far: [3, 7, 5, 12, 20, 15]

// Back to node 10:

// Visit node 10.
// Final post-order result: [3, 7, 5, 12, 20, 15, 10]

// Post-order Traversal Result:
// [3, 7, 5, 12, 20, 15, 10]