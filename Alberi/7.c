#include <stdio.h>
#include <stdlib.h>


typedef struct n {
  int val;
  struct n* right;
  struct n* left;
} Node;

typedef Node* Tree;

typedef struct ln {
  int val;
  struct ln* next;
} ListNode;

typedef ListNode* List;

Tree insert(int val, Tree t);
Tree insertInTree(List l);
List buildList();
void printList(List l);
List insHead(List l, int val);

void printTreeRoot(Tree root);
void printTree(Tree root, int space);


int main() {

  List l = buildList();
  printList(l);

  Tree t = insertInTree(l);
  printTreeRoot(t);

  return 0;
}


Tree insert(int val, Tree t) {
  if (t == NULL) {
    t = malloc(sizeof(Node));
    t->val = val;
    t->right = NULL;
    t->left = NULL;
    return t;
  }

  if (val == t->val) return t;

  if (t->right == NULL && t->left == NULL) {
    
    if (val > t->val) {
      t->right = malloc(sizeof(Node));
      t->right->val = val;
      t->right->right = NULL;
      t->right->left = NULL;
      return t;
    }

    t->left = malloc(sizeof(Node));
    t->left->val = val;
    t->left->right = NULL;
    t->left->left = NULL;
    return t;
  }

  if (val > t->val) {
    t->right = insert(val, t->right);
    return t;
  }

  t->left = insert(val, t->left);
  return t;
}


Tree insertInTree(List l) {
  Tree t = NULL;

  for (List ptr = l; ptr != NULL; ptr = ptr->next) {
    t = insert(ptr->val, t);
  }

  return t;
}

List buildList() {
  List l = NULL;

  l = insHead(l, 1);
  l = insHead(l, 50);
  l = insHead(l, 5);
  l = insHead(l, 3);
  l = insHead(l, 2);
  l = insHead(l, 4);

  return l;
}

void printList(List l) {
  for (List ptr = l; ptr != NULL; ptr = ptr->next) {
    printf("--> %d ", ptr->val);
  }
  printf("---|\n");
}

List insHead(List l, int val) {
  List newNode = malloc(sizeof(Node));
  newNode->val = val;
  newNode->next = l;
  return newNode;
}


void printTree(Tree root, int space) {
  if (root == NULL) return;

  // Increase distance between levels
  space += 5;

  // Print right child first
  printTree(root->right, space);

  // Print current node
  printf("\n");
  for (int i = 5; i < space; i++) printf(" ");
  printf("%d\n", root->val);

  // Print left child
  printTree(root->left, space);
}

// Helper wrapper for convenience
void printTreeRoot(Tree root) {
  printTree(root, 0);
}