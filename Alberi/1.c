#include <stdio.h>
#include <stdlib.h>


typedef struct s_node {
  int val;
  struct s_node *left;
  struct s_node *right;
} node;

typedef node *tree;


tree createTree();
tree createVal(int val);


void print(tree t);
void printWithLevel(tree t,int lev);


int sum(tree t);
int prod(tree t);
int maxEven(tree t);


int main(){
  int res=0;  
  tree t = createTree();
  print(t);
  printf("\n");
  printWithLevel(t,1);
  printf("\n");
  
  res=maxEven(t);
  
  printf("\n\n%d\n\n", res);
  fflush(stdin);
  return 0;
}


int sum(tree t) {

  if (t == NULL) return 0;
  
  if (t->left == NULL && t->right == NULL && t->val % 2 == 0) {
    return t->val;
  }

  if (t->left == NULL && t->right == NULL && t->val % 2 == 1) {
    return 0;
  }

  if (t->val % 2 == 0) {
    return t->val + sum(t->left) + sum(t->right);
  }

  return sum(t->left) + sum(t->right);
}

int prod(tree t) {

  if (t == NULL) return 1;
  
  if (t->left == NULL && t->right == NULL && t->val % 3 == 0) {
    return t->val;
  }

  if (t->left == NULL && t->right == NULL && t->val % 3 != 0) {
    return 1;
  }

  if (t->val % 2 == 0) {
    return t->val * prod(t->left) * prod(t->right);
  }

  return prod(t->left) * prod(t->right);
}

int maxEven(tree t) {

  if (t == NULL) return 0; // Ipotizzo che siano interi positivi

  if (t->left == NULL && t->right == NULL) {
    if (t->val % 2 == 0) return t->val;

    return 0;
  }

  int res = t->val;
  int r = maxEven(t->right);
  int l = maxEven(t->left);

  if (r > res) res = r;
  if (l > res) res = l;

  return res;
}


tree createTree() {
  tree tmp = createVal(7);
  tmp->left = createVal(3);
  tmp->left->left = createVal(9);
  tmp->left->right = createVal(10);
  tmp->right = createVal(8);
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


void print(tree t){
  if(t==NULL)
    return;       
  printf(" (");
  print(t->left);
  printf(" %d ",t->val);      
  print(t->right);
  printf(") ");       
}


void printWithLevel(tree t,int lev){
  if(t==NULL)
    return;       
  printf(" (");
  printWithLevel(t->left,lev+1);
  printf("(v: %d, l: %d)",t->val,lev);      
  printWithLevel(t->right,lev+1);
  printf(") ");       
}
