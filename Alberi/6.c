#include <stdio.h>
#include <stdlib.h>


typedef struct s_node {
  int val;
  int depth; // Added
  struct s_node *left;
  struct s_node *right;
} node;
typedef node *tree;


tree createTree();
tree createVal(int val);


void printTree(tree t);
void printTreeWithLev(tree t,int lev);

void deepSearch(tree t, int depth);
int f(tree t);
void printTreeWithDepth(tree t);


int main(){
  int lev=0;  
  tree t = createTree();
  printTree(t);
  printf("\n");
  printTreeWithLev(t,1);
  printf("\n");
  
  //chiamata alla funzione da scrivere
  lev=f(t);
  
  printf("\n\n%d\n\n", lev);
  printTreeWithDepth(t);
  // fflush(stdin);
  return 0;
}


int f(tree t) {
  int lev=0;
  
  deepSearch(t, lev);
  
  return lev;    
}

void deepSearch(tree t, int depth) {
  if (t == NULL) return;

  t->depth = depth;

  if (t->right == NULL && t->left == NULL) {
    return;
  }

  deepSearch(t->left, depth+1);
  deepSearch(t->right, depth+1);
}


tree createTree() {
  tree tmp = createVal(7);

  tmp->left = createVal(3);
  tmp->right = createVal(8);

  tmp->left->left = createVal(9);
  tmp->left->right = createVal(10);
  tmp->right->left = createVal(5);
  tmp->right->right = createVal(12);

  tmp->right->right->left = createVal(11);
  tmp->right->right->right = createVal(6);

  return tmp;
}


tree createVal(int val) {
  tree tmp = malloc(sizeof(node));
  tmp->val = val;
  tmp->left = NULL;
  tmp->right = NULL;
  return tmp;
}


void printTree(tree t){
  if(t==NULL)
    return;       
  printf(" (");
  printTree(t->left);
  printf(" %d ",t->val);      
  printTree(t->right);
  printf(") ");       
}


void printTreeWithLev(tree t,int lev){
  if(t==NULL)
    return;       
  printf(" (");
  printTreeWithLev(t->left,lev+1);
  printf("(v: %d, l: %d)",t->val,lev);      
  printTreeWithLev(t->right,lev+1);
  printf(") ");       
}

void printTreeWithDepth(tree t){
  if(t==NULL)
    return;       
  printf(" (");
  printTreeWithDepth(t->left);
  printf("(v: %d, l: %d)",t->val,t->depth);      
  printTreeWithDepth(t->right);
  printf(") ");       
}
