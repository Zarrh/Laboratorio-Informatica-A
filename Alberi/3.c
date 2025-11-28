#include <stdio.h>
#include <stdlib.h>


typedef struct n {
  int val;
  struct n * left;
  struct n * right;
} node;
typedef node * tree;


tree createVal(int val);
tree createTree1(); tree createTree2(); tree createTree3();
void print(tree t);
void printTree(tree T);
int commonValues(tree t1, tree t2);


int main(){
    int ris=0;
    tree T1,T2,T3;
    T1 = createTree1(); T2 = createTree2(); T3 = createTree3();
    printf("\nT1: "); printTree(T1);
    printf("\nT2: "); printTree(T2);
    printf("\nT3: "); printTree(T3);


   int c1 = commonValues(T1, T2);
   printf("%d\n", c1);

   int c2 = commonValues(T1, T3);
   printf("%d\n", c2);

   int c3 = commonValues(T2, T3);
   printf("%d\n", c3);


    return 0;
}


// int commonValues(tree t1, tree t2) {

//   if (t1 == NULL || t2 == NULL) {
//     return 0;
//   }

//   if (t1->left == NULL && t1->right == NULL && t2->left == NULL && t2->right == NULL) {
//     if (t1->val == t2->val) return 1;

//     return 0;
//   }

//   if (t1->val == t2->val) {
//     int rightCommon = commonValues(t1->right, t2->right);
//     int leftCommon = commonValues(t1->left, t2->left);

//     return 1 + rightCommon + leftCommon;
//   }
// }

int isPresent(tree t, int val) {
  if (t == NULL) return 0;

  if (t->val == val) return 1;

  return isPresent(t->left, val) || isPresent(t->right, val);
}


int commonValues(tree t1, tree t2) {

  int s = 0;

  if (t1 == NULL) {
    return 0;
  }

  s += isPresent(t2, t1->val);

  s += commonValues(t1->right, t2);
  s += commonValues(t1->left, t2);

  return s;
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
  printf(" (");print(t->left);printf(" %d ",t->val);print(t->right);printf(") ");      
}


void printTree(tree T) {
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
