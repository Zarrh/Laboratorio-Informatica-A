#include <stdio.h>
#include <stdlib.h>


typedef struct t{
  char c;
  struct t* left;
  struct t* right;
} Node;
typedef Node* Tree;


Node* createNode(char c);
Tree build();
int maxRepDepth(Tree t);
int deepSearch(Tree t, char val, int depth);
int max(int a, int b);



int main(){
  Tree t = build();


  int rep_depth;

  rep_depth = maxRepDepth(t);

  printf("La profondita' massima alla quale si trova ripetuto il carattere '%c' e' %d\n", t->c, rep_depth);

  return 0;
}


int maxRepDepth(Tree t) {
  int res;

  res = deepSearch(t, t->c, 0);

  return res;
}




int deepSearch(Tree t, char val, int depth) {
  if (t == NULL) {
    return 0;
  }

  if (t->left == NULL && t->right == NULL) {
    if (t->c == val) return depth;

    return 0;
  }

  if (t->c == val) {

    int seqDepthRight = deepSearch(t->right, val, depth+1);
    int seqDepthLeft = deepSearch(t->left, val, depth+1);

    return max(max(seqDepthLeft, seqDepthRight), depth);
  }

  int seqDepthRight = deepSearch(t->right, val, depth+1);
  int seqDepthLeft = deepSearch(t->left, val, depth+1);

  return max(seqDepthLeft, seqDepthRight);
}


int max(int a, int b) {
  if (a >= b) return a;

  return b;
}



Node* createNode(char c){
  Node* node = (Node*) malloc(sizeof(Node));
  node->c = c;
  node->left = NULL;
  node->right = NULL;
  return node;
}


Tree build(){
  Tree t = createNode('i');


  t->left = createNode('a');
  t->right = createNode('g');


  t->left->left = createNode('o');
  t->left->right = createNode('i');
  t->right->left = createNode('q');
  t->right->right = createNode('n');


  t->left->left->left = createNode('q');
  t->left->left->right = createNode('f');
  t->left->right->left = createNode('g');
  t->left->right->right = createNode('w');
  t->right->left->left = createNode('z');
  t->right->left->right = createNode('i');
  t->right->right->left = createNode('w');
  t->right->right->right = createNode('h');


  t->left->left->left->left = createNode('c');
  t->left->left->left->right = createNode('e');
  t->left->left->right->left = createNode('f');
  t->left->left->right->right= createNode('h');
  t->left->right->left->left = createNode('a');
  t->left->right->left->right = createNode('i');
  t->left->right->right->left = createNode('l');
  t->left->right->right->right = createNode('m');
  t->right->left->left->left = createNode('n');
  t->right->left->left->right = createNode('d');
  t->right->left->right->left = createNode('r');
  t->right->left->right->right= createNode('s');
  t->right->right->left->left = createNode('j');
  t->right->right->left->right = createNode('p');
  t->right->right->right->left = createNode('o');
  t->right->right->right->right = createNode('k');


  return t;
}
