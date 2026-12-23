#include <stdio.h>
#include <stdbool.h>
#include <limits.h>

#define STACK_MAX_LEN 10

typedef struct MyStack {
  int top;
  int arr[STACK_MAX_LEN];
} MyStack;

MyStack MyStack_init(){
  return (MyStack){.top = -1};
}

bool MyStack_pop(MyStack *stack){
  if (stack->top <=-1) return false;
  stack->arr[stack->top] = INT_MIN;
  stack->top -= 1;
  return true;
}
bool MyStack_push(MyStack *stack, int item){
  if (stack->top >= STACK_MAX_LEN-1) return false;
  stack->top += 1;
  stack->arr[stack->top]=item;
  return true;
}
void MyStack_print(MyStack *stack){
  for(int it = 0; it <= stack->top; it++)
    printf("Item [%d] => %d\n",it,stack->arr[it]);
}


int main(){

  MyStack ms = MyStack_init();
  MyStack_push(&ms, 1);
  MyStack_push(&ms, 2);
  MyStack_push(&ms, 3);
  MyStack_push(&ms, 4);
  MyStack_pop(&ms);
  MyStack_push(&ms, 5);
  MyStack_print(&ms);

  MyStack_push(&ms, 6);
  MyStack_push(&ms, 7);
  MyStack_push(&ms, 8);
  MyStack_push(&ms, 9);
  MyStack_push(&ms, 10);
  MyStack_push(&ms, 15);
  MyStack_push(&ms, 115);
  MyStack_push(&ms, 1115);
  MyStack_print(&ms);

  return 0;


}
