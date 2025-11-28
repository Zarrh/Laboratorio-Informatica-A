#include <stdio.h>
#include <stdlib.h>



typedef struct _listNode {
  int val;
  struct _listNode* next;
} ListNode;
typedef ListNode* List;


typedef struct _treeNode {
  int val;
  struct _treeNode* right;
  struct _treeNode* left;
} TreeNode;
typedef TreeNode* Tree;


Tree insert(int val, Tree t);
Tree insertInTree(List l);
List buildList();
void printList(List l);
List insHead(List l, int val);
Tree insertInTreeBalanced(List l, Tree t);


Tree insert(int val, Tree t) {
  if (t == NULL) {
    t = malloc(sizeof(TreeNode));
    t->val = val;
    t->right = NULL;
    t->left = NULL;
    return t;
  }

  if (val == t->val) return t;

  if (t->right == NULL && t->left == NULL) {
    
    if (val > t->val) {
      t->right = malloc(sizeof(TreeNode));
      t->right->val = val;
      t->right->right = NULL;
      t->right->left = NULL;
      return t;
    }

    t->left = malloc(sizeof(TreeNode));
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


List orderList(List l) {
  if (l == NULL) return NULL;

  for (List i = l; i->next != NULL; i = i->next) {
    for (List j = i->next; j != NULL; j = j->next) {
      if (j->val < i->val) {
        int tmp = j->val;
        j->val = i->val;
        i->val = tmp;
      }
    }
  }

  return l;
}


List buildList() {
  List l = NULL;

  l = insHead(l, 5);
  l = insHead(l, 7);
  l = insHead(l, 2);
  l = insHead(l, 1);
  l = insHead(l, 8);
  l = insHead(l, 9);
  l = insHead(l, 3);

  return l;
}

void printList(List l) {
  for (List ptr = l; ptr != NULL; ptr = ptr->next) {
    printf("--> %d ", ptr->val);
  }
  printf("---|\n");
}

List insHead(List l, int val) {
  List newNode = malloc(sizeof(ListNode));
  newNode->val = val;
  newNode->next = l;
  return newNode;
}


int len(List l) {
  int length = 0;
  for (List ptr = l; ptr != NULL; ptr = ptr->next) {
    length++;
  }
  return length;
}

/////////////////////////////////
List firstHalf(List l) {
  List newList = malloc(sizeof(ListNode));

  int length = len(l);

  if (length == 1) return NULL;

  int i = 0;

  for (List ptr = l; ptr != NULL; ptr = ptr->next) {
    i++;
    if (i == length/2) {
      return ptr;
    }
  }
}

List secondHalf(List l) {
  int length = len(l);

  if (length == 1) return NULL;

  int i = 0;

  for (List ptr = l; ptr != NULL; ptr = ptr->next) {
    i++;
    if (i == length/2) {
      return ptr->next;
    }
  }
}
/////////////////////////////////

Tree insertInTreeBalanced(List l, Tree t) {
  if (l == NULL) {
    return t;
  }
  if (l->next == NULL) {
    t = insert(l->val, t);
    return t;
  }
  if (t == NULL) {

  }
}


int main() {
  List l = buildList();
  printList(l);

  l = orderList(l);
  printList(l);

  return 0;
}



