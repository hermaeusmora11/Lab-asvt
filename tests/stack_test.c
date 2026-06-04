#include "stack.h"
#include <assert.h>
#include <stdio.h>

int main() {
  Stack stack;
  stack_init(&stack);
  int val;

  assert(stack_is_empty(&stack) == 1);
  assert(stack_is_full(&stack) == 0);
  assert(stack_size(&stack) == 0);
  assert(stack_pop(&stack, &val) == -1);
  assert(stack_peek(&stack, &val) == -1);

  assert(stack_push(&stack, 10) == 0);
  assert(stack_size(&stack) == 1);
  assert(stack_is_empty(&stack) == 0);

  assert(stack_push(&stack, 20) == 0);
  assert(stack_push(&stack, 30) == 0);
  assert(stack_size(&stack) == 3);

  assert(stack_peek(&stack, &val) == 0 && val == 30);
  assert(stack_size(&stack) == 3);

  assert(stack_pop(&stack, &val) == 0 && val == 30);
  assert(stack_size(&stack) == 2);

  assert(stack_pop(&stack, &val) == 0 && val == 20);
  assert(stack_pop(&stack, &val) == 0 && val == 10);
  assert(stack_is_empty(&stack) == 1);

  for (int i = 0; i < STACK_MAX_SIZE; i++) {
    assert(stack_push(&stack, i) == 0);
  }
  assert(stack_is_full(&stack) == 1);
  assert(stack_push(&stack, 999) == -1);

  printf("Task 7 OK\n");
  return 0;
}
