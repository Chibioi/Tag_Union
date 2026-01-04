#include <stdio.h>
#include <stdbool.h>

// define the node type using enum
typedef enum { INTERNAL_NODE, LEAF_NODE } NodeType;

// create the Node structure
typedef struct Node {
  NodeType type;  // The tag we would use for our Tag union
                  // Create the union
  union {
    // First Mode (Internal Node)
    struct {
      struct Node* left;
      struct Node* right;
    }InternalNode;
    // Second Mode (Leaf Node)
    double data[2];
  }Modes;
}Node;

// Print the Node
void printNode(Node* n) {
  if (n->type == INTERNAL_NODE) {
    printf("Internal Node: points to %p, %p\n", 
        (void*)n->Modes.InternalNode.left,
        (void*)n->Modes.InternalNode.right
        );
  }else {
    printf("Leaf Node is: %f , %f\n", n->Modes.data[0],n->Modes.data[1]);
  }
}

int main() {
  // create a leaf Node
  Node leaf;
  leaf.type = LEAF_NODE;
  leaf.Modes.data[0] = 1.23;
  leaf.Modes.data[1] = 4.56;

  // create internal node;
  Node branch;
  branch.type = INTERNAL_NODE;
  branch.Modes.InternalNode.left = &leaf;
  branch.Modes.InternalNode.right = NULL;

  printNode(&leaf);
  printNode(&branch);
  return 0;
}
