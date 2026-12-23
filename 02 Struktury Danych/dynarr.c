#include <stdio.h>
#include <stdlib.h>

typedef struct {
  size_t capacity;
  size_t count;
  int *items;
} My_dynamic_array;

int mda_is_space_left(My_dynamic_array *self){
  return self->capacity > self->count;
}

void mda_alloc(My_dynamic_array *self){
  self->items = malloc(self->capacity*sizeof(int));
  if (self->items == NULL){
    perror("Array not allocated");
    exit(1);
  }
}

void mda_realloc(My_dynamic_array *self){
  self->capacity *= 2;
  self->items = realloc(self->items, self->capacity*sizeof(int));
  if (self->items == NULL){
    perror("Array not reallocated");
    exit(1);
  }
}

void mda_init(My_dynamic_array *self, int capacity){
  self->capacity = capacity;
  self->count = 0;
  mda_alloc(self);
}

void mda_push(My_dynamic_array *self, int item){
  if (!mda_is_space_left(self))
    mda_realloc(self);
  *(self->items+self->count)=item;
  self->count += 1;
}
void mda_pop(My_dynamic_array *self){
  if (self->count > 0){
    *(self->items+self->count-1) = -1;
    self->count -= 1;
  }
}

void mda_pprint(My_dynamic_array *self){
  printf("Struct My_dynamic_array:\n\tcapacity: %zd\n\tcount: %zd\n\titems:\n",self->capacity,self->count);
  for(int itr = 0; itr < self->count; itr++)
    printf("\t\t[%d] => %d\n", itr,*(self->items+itr));
}

int main(){
  My_dynamic_array lmda;
  mda_init(&lmda, 2);
  mda_push(&lmda,12);
  mda_push(&lmda,34);
  mda_pprint(&lmda);
  mda_push(&lmda, 8);
  mda_push(&lmda, 8);
  mda_pprint(&lmda);
  mda_push(&lmda, 8);
  mda_push(&lmda, 8);
  mda_push(&lmda, 8);
  mda_push(&lmda, 8);
  mda_pprint(&lmda);
  mda_push(&lmda, 8);
  mda_push(&lmda, 8);
  mda_push(&lmda, 8);
  mda_push(&lmda, 8);
  mda_push(&lmda, 8);
  mda_push(&lmda, 8);
  mda_push(&lmda, 8);
  mda_pop(&lmda);
  mda_pprint(&lmda);
  return 0;
}
