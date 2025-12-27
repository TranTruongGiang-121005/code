// ============================================================
// University of Science and Technology of World Intelligence
// Subject: Data Structures and Algorithms
// ------------------------------------------------------------
// Final Examination - C Programming
// ------------------------------------------------------------
//
// Question 1: (8 pts)
// We want to compute a^n efficiently for a ∈ ℕ, using recursion 
// with divide-and-conquer. 
// 
//      a^n = { 1, if n = 0
//             { (a^(n/2))^2, if n even
//             { a * (a^((n-1)/2))^2, if n odd
//
// Implement this recursive fast-power algorithm in C (no libraries).
// Calculate the complexity of your algorithm.
//
// ------------------------------------------------------------
// Question 2: (8 pts)
// Let a linked list of unique integers be defined as:
//
// typedef struct {
//     int value;
//     int frequency;
// } Element;
//
// typedef struct {
//     int size;
//     Element data[100];
// } List;
//
// Each node stores a UNIQUE integer and the number of times it appears.
//
// Example:
// Given input values: [5, 3, 5, 2, 3, 3, 5]
// The list should store:
//   Value: 5 | Frequency: 3
//   Value: 3 | Frequency: 3
//   Value: 2 | Frequency: 1
//
// Implement the following functions:
//   - void init(List *L): initialize the list
//   - void add(List *L, int x): add or update frequency
//   - void display(List L): print the list
//   - main(): test all functions
//
// ------------------------------------------------------------
// Question 3: (4 pts)
// Traverse and display a Binary Search Tree (BST) level by level 
// using a STACK (not a queue).
//
// Steps:
//   1. Start from the root node.
//   2. Push the root into the stack.
//   3. While the stack is not empty:
//         Pop the top element.
//         Display its value.
//         Push its left and right children (if exist).
//
// Then propose another traversal method to get result sorted 
// from largest to smallest.
//Example tree:
//          10
//         /  \
//        6    31
//      /     /  \
//      1     17  110
//          /  \
//        14   12
// ============================================================

#include <stdio.h>

// ===================== Question 1 =====================
long long power(long long a, int n) {
    if (n == 0) return 1;
    long long half = power(a, n / 2);
    if (n % 2 == 0)
        return half * half;
    else
        return a * half * half;
}

// ===================== Question 2 =====================
typedef struct {
    int value;
    int frequency;
} Element;

typedef struct {
    int size;
    Element data[100];
} List;

void init(List *L) {
    L->size = 0;
}

void add(List *L, int x) {
    for (int i = 0; i < L->size; i++) {
        if (L->data[i].value == x) {
            L->data[i].frequency++;
            return;
        }
    }
    L->data[L->size].value = x;
    L->data[L->size].frequency = 1;
    L->size++;
}

void display(List L) {
    for (int i = 0; i < L.size; i++) {
        printf("Value: %d | Frequency: %d\n", L.data[i].value, L.data[i].frequency);
    }
}

// ===================== Question 3 =====================
#define MAX 100

typedef struct Node {
    int data;
    struct Node *left, *right;
} Node;

Node* stack[MAX];
int top = -1;

void push(Node *x) { stack[++top] = x; }
Node* pop() { return (top == -1) ? NULL : stack[top--]; }
int isEmpty() { return top == -1; }

// Traverse BST by level using a stack
void levelOrder(Node *root) {
    if (root == NULL) return;
    push(root);
    while (!isEmpty()) {
        Node *current = pop();
        printf("%d ", current->data);
        if (current->left) push(current->left);
        if (current->right) push(current->right);
    }
}

// Traverse from largest to smallest (reverse inorder)
void reverseInorder(Node *root) {
    if (root == NULL) return;
    reverseInorder(root->right);
    printf("%d ", root->data);
    reverseInorder(root->left);
}

// ===================== MAIN =====================
int main() {
    // --- Question 1 ---
    printf("=== Question 1: Fast Power ===\n");
    long long a; int n;
    printf("Enter a and n: ");
    scanf("%lld %d", &a, &n);
    printf("%lld^%d = %lld\n\n", a, n, power(a, n));

    // --- Question 2 ---
    printf("=== Question 2: Unique List ===\n");
    List L;
    init(&L);
    int arr[] = {5, 3, 5, 2, 3, 3, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < size; i++) add(&L, arr[i]);
    display(L);
    printf("\n");

    // --- Question 3 ---
    printf("=== Question 3: BST Traversal ===\n");
    // Manual BST for testing
    Node n1 = {1, NULL, NULL};
    Node n12 = {12, NULL, NULL};
    Node n14 = {14, NULL, NULL};
    Node n110 = {110, NULL, NULL};
    Node n13 = {13, &n12, NULL};
    Node n17 = {17, &n14, &n110};
    Node n15 = {15, &n13, &n17};
    Node n6 = {6, &n1, NULL};
    Node n10 = {10, &n6, &n15};

    printf("Level-order (stack): ");
    levelOrder(&n10);
    printf("\nReverse inorder (largest→smallest): ");
    reverseInorder(&n10);
    printf("\n");

    return 0;
}
