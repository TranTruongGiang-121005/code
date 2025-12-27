//RIGHT ROOT LEFT TRAVERSAL
// The first step prioritizes the right child (right subtree), not the left.
// Then, the node itself is processed (its value is displayed).
// Finally, the left child (left subtree) is explored.

//         20 
//        /  \
//       8    81
//      / \   / \
//     3  13 70 310
// Traversal Steps:
// Start at the root (20).
// Traverse the right subtree of 20:
// Move to 81.
// Traverse the right subtree of 81 (which is 310):
// 310 has no children, so display 310.
// Display 81.
// Traverse the left subtree of 81 (which is 70):
// 70 has no children, so display 70.
// After finishing with the right subtree of 20, display 20.
// Now, traverse the left subtree of 20:
// Move to 8.
// Traverse the right subtree of 8 (which is 13):
// 13 has no children, so display 13.
// Display 8.
// Traverse the left subtree of 8 (which is 3):
// 3 has no children, so display 3.
// Final traverse : 310,81,70,20,13,8,3
