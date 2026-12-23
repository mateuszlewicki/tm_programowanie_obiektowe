#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <stdarg.h>

typedef struct Node{
  int value;
  struct Node* next;
} Node;

void mll_printList(Node *head){
  Node *curr = head;
  printf("############# mll_printList ##############\n");
  while (curr != NULL){
    printf("%15s\n","↓");
    printf("Addr => %p, Data => %d\n",curr,curr->value);
    curr = curr->next;
  }
  printf("%15s\n","↓");
  printf("Addr => NULL, Data => NULL\n");
  printf("##########################################\n");
}
void mll_insertAfter(Node *newItem, Node *oldItem){
  if (oldItem->next != NULL) newItem->next = oldItem->next;
  oldItem->next = newItem;
}

Node* mll_newElement(int val){
  Node *tmp = (Node*)malloc(sizeof(Node));
  tmp->value = val; 
  tmp->next = NULL;
  return tmp;
}
void mll_createAfter(int val, Node *oldItem){
  Node *tmp = mll_newElement(val);
  mll_insertAfter(tmp,oldItem);
}

Node* mll_createList(int aCount, ...){
  va_list args;
  va_start(args, aCount);
  Node *top = mll_newElement(va_arg(args,int));
  Node *head = top;
  for(int iter = 1; iter <= aCount; iter++){
    mll_createAfter(va_arg(args,int),head);
    head = head->next;
  }
  va_end(args);
  return top;
}

int main(){
  Node a, b, c;
  a.value = 1;
  b.value = 2;
  c.value = 3;

  a.next = &b;
  b.next = &c;
  c.next = NULL;

  Node d;
  d.value = 12;
  d.next = NULL;
  mll_createAfter(10,&d);
  mll_printList(&a);
  mll_printList(&d);

  Node *e = mll_createList(4,12,13,14,15);
  mll_printList(e);
  

  return 0;
}
