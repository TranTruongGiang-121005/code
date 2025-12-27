//  LevelOrder(tree) 


//  Create an empty queue Q 
//  Enqueue the root node of the tree to Q 
//  Loop while Q is not empty 
//  Dequeue a node from Q and visit it 
//  Enqueue the left child of the dequeued node if it exists 
//  Enqueue the right child of the dequeued node if it exists 

//         20
//        /  \
//       8    81
//      / \   / \
//     3  13 70 310
// BFS (Level-Order) Traversal Steps:
// Start at the root node (20).
// Visit the node and find its child nodes: For each node, we look for left and right children (if any).
// Put the child nodes into the queue: After visiting a node, its child nodes are added to the queue to be processed later.
// Pop a node from the queue: Dequeue the front node of the queue and repeat the process for that node.
// Repeat until the queue is empty: This ensures all nodes are visited.
// Traversal Process:
// Start with the root node (20):

// Visit node 20.
// Enqueue its children: 8 and 81.
// Queue: [8, 81]

// Dequeue node 8:

// Visit node 8.
// Enqueue its children: 3 and 13.
// Queue: [81, 3, 13]

// Dequeue node 81:

// Visit node 81.
// Enqueue its children: 70 and 310.
// Queue: [3, 13, 70, 310]

// Dequeue node 3:

// Visit node 3 (no children).
// Queue: [13, 70, 310]

// Dequeue node 13:

// Visit node 13 (no children).
// Queue: [70, 310]

// Dequeue node 70:

// Visit node 70 (no children).
// Queue: [310]

// Dequeue node 310:

// Visit node 310 (no children).
// Queue: []

// Final BFS Traversal Result:
// The nodes are visited in the following order:
// 20, 8, 81, 3, 13, 70, 310