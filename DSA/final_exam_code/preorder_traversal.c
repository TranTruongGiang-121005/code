//         10
//        /  \
//       5   15
//      / \   / \
//     3   7 12  20
// Preorder Traversal Process:
// Start at the root node (10):

// Visit node 10.
// Traverse the left subtree (node 5).
// At node 5:

// Visit node 5.
// Traverse the left subtree (node 3).
// At node 3:

// Visit node 3 (no left or right children).
// Preorder so far: [10, 5, 3]

// Back to node 5:

// Traverse the right subtree (node 7).
// At node 7:

// Visit node 7 (no left or right children).
// Preorder so far: [10, 5, 3, 7]

// Back to node 10:

// Traverse the right subtree (node 15).
// At node 15:

// Visit node 15.
// Traverse the left subtree (node 12).
// At node 12:

// Visit node 12 (no left or right children).
// Preorder so far: [10, 5, 3, 7, 15, 12]

// Back to node 15:

// Traverse the right subtree (node 20).
// At node 20:

// Visit node 20 (no left or right children).
// Final preorder result: [10, 5, 3, 7, 15, 12, 20]

// Preorder Traversal Result:
// [10, 5, 3, 7, 15, 12, 20]
