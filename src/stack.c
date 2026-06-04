#include "stack.h"
#include <stddef.h>

void stack_init(Stack *stack) {
  if (stack) {
    stack->top = -1;
  }
}

int stack_push(Stack *stack, int value) {
  if (!stack || stack_is_full(stack)) {
    return -1;
  }
  stack->data[++stack->top] = value;
  return 0;
}

int stack_pop(Stack *stack, int *out_value) {
  if (!stack || !out_value || stack_is_empty(stack)) {
    return -1;
  }
  *out_value = stack->data[stack->top--];
  return 0;
}

int stack_peek(const Stack *stack, int *out_value) {
  if (!stack || !out_value || stack_is_empty(stack)) {
    return -1;
  }
  *out_value = stack->data[stack->top];
  return 0;
}

int stack_is_empty(const Stack *stack) { return !stack || stack->top == -1; }

int stack_is_full(const Stack *stack) {
  return stack && stack->top >= STACK_MAX_SIZE - 1;
}

int stack_size(const Stack *stack) {
  if (!stack)
    return 0;
  return stack->top + 1;
}
