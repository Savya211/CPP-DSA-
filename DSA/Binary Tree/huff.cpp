#include <stdio.h> 
#include <stdlib.h> 
 
// Node structure for Huffman Tree 
struct Node { 
    char data; 
    struct Node *left, *right; 
}; 
 
// Create a new node 
struct Node* createNode(char data) { 
    struct Node* node = (struct Node*)malloc(sizeof(struct Node)); 
    node->data = data; 
    node->left = node->right = NULL; 
    return node; 
} 
 
// Build Huffman Tree for 5 characters: A,B,C,D,E 
struct Node* buildHuffmanTree() { 
    struct Node* root = createNode('$'); 
    root->left = createNode('$'); 
    root->right = createNode('E'); 
     
    root->left->left = createNode('$'); 
    root->left->right = createNode('$'); 
     
    root->left->left->left = createNode('A'); 
    root->left->left->right = createNode('B'); 
    root->left->right->left = createNode('C'); 
    root->left->right->right = createNode('D'); 
     
    return root; 
} 
 
// Decode binary string using Huffman Tree 
void decode(struct Node* root, const char* str) { 
    struct Node* current = root; 
    printf("Decoded string: "); for (int i = 0; str[i] != '\0'; i++) { 
        if (str[i] == '0') 
            current = current->left; 
        else if (str[i] == '1') 
            current = current->right; 
        else { 
            printf("\nError: Invalid bit '%c'!\n", str[i]); 
            return; 
        } 
 
        if (current == NULL) { 
            printf("\nError: Invalid binary code sequence!\n"); 
            return; 
        } 
 
        // If leaf node found, print the character 
        if (current->left == NULL && current->right == NULL) { 
            printf("%c", current->data); 
            current = root;  // Go back to root for next code 
        } 
    } 
    printf("\n"); 
} 
 
int main() { 
    struct Node* root = buildHuffmanTree(); 
 
    // Codes: 
    // A = 000 
    // B = 001 
    // C = 010 
    // D = 011 
    // E = 1 
    char binaryString[] = "0000010100111"; // A, B, C, D, E 
 
    decode(root, binaryString); 
    return 0; 
} 