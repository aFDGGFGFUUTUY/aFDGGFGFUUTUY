#include <stdlib.h>
#include <ctype.h>

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

struct TreeNode* recover(char* s, int* i, int depth) {
    int dashCount = 0;
    int curr = *i;
    
    // Count the number of dashes to determine the depth
    while (s[curr] == '-') {
        dashCount++;
        curr++;
    }
    
    // If the dash count doesn't match the expected depth, backtrack
    if (dashCount != depth) {
        return NULL;
    }
    
    // Consume the dashes
    *i = curr;
    
    // Parse the node value
    int val = 0;
    while (s[*i] && isdigit(s[*i])) {
        val = val * 10 + (s[*i] - '0');
        (*i)++;
    }
    
    // Create the node and recursively build left and right subtrees
    struct TreeNode* node = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    node->val = val;
    node->left = recover(s, i, depth + 1);
    node->right = recover(s, i, depth + 1);
    
    return node;
}

struct TreeNode* recoverFromPreorder(char* traversal) {
    int i = 0;
    return recover(traversal, &i, 0);
}