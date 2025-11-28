#include <stdio.h>
#include <stdlib.h>


typedef struct n {
  int val;
  struct n * left;
  struct n * right;
} node;
typedef node * tree;


tree createVal(int val);
tree createTree1();tree createTree2();tree createTree3();
void print(tree t);
void printTree(tree T);
int f(tree t);
int checkLev(tree t, int l);


int main(){
  int res=0;
  tree T1,T2,T3;
  T1 = createTree1(); T2 = createTree2(); T3 = createTree3();
  printf("\nT1: "); printTree(T1);
  printf("\nT2: "); printTree(T2);
  printf("\nT3: "); printTree(T3);


  if(f(T1)==1)
    printf("T1 ok\n");
  else 
    printf("T1 non ok\n");


  if(f(T2)==1)
    printf("T2 ok\n");
  else 
    printf("T2 non ok\n");


  if(f(T3)==1)
    printf("T3 ok\n");
  else 
    printf("T3 non ok\n");

  return 0;
}


int checkLev(tree t, int l) {
  if (t == NULL) return 1;

  if (t->left == NULL && t->right == NULL) {
    if (t->val < l) return 0;

    return 1;
  }

  int right = t->val > l && checkLev(t->right, l+1);
  int left = t->val > l && checkLev(t->left, l+1);

  return left && right;
}


int f(tree t){
  int res=0;
  
  res = checkLev(t, 0);

  return res;
}


tree createTree1() {
  tree tmp = createVal(7);
  tmp->left = createVal(3);tmp->left->left = createVal(9);tmp->left->right = createVal(10);
  tmp->right = createVal(8);tmp->right->left = createVal(5);tmp->right->right = createVal(12);
  tmp->right->right->left = createVal(11); tmp->right->right->right = createVal(6);
  return tmp;
}


tree createTree2() {
  tree tmp = createVal(7);
  tmp->right = createVal(3);tmp->right->right = createVal(9);tmp->right->left = createVal(10);
  tmp->left = createVal(1);tmp->left->right = createVal(5);tmp->left->left = createVal(12);
  tmp->left->left->right = createVal(11);tmp->left->left->left = createVal(6);
  return tmp;
}


tree createTree3() {
  tree tmp = createVal(7);
  tmp->right = createVal(3);tmp->right->right = createVal(9);tmp->right->left = createVal(10);
  tmp->left = createVal(4);tmp->left->right = createVal(5);tmp->left->left = createVal(12);
  tmp->left->left->right = createVal(2);tmp->left->left->left = createVal(6);
  return tmp;
}


void print(tree t){
  if(t==NULL)return;   

  printf(" (");
  print(t->left);
  printf(" %d ",t->val);
  print(t->right);
  printf(") ");
}


void printTree(tree T){
  print(T);
  printf("\n");
}


tree createVal(int val) {
  tree tmp = malloc(sizeof(node));
  tmp->val = val;    
  tmp->left = NULL;    
  tmp->right = NULL;
  return tmp;
}
