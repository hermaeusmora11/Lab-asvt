#include "linked_list.h"
#include <assert.h>
#include <stdio.h>

int main() {
  LinkedList list;
  list_init(&list);
  int val;

  assert(list_size(&list) == 0);
  assert(list_get(&list, 0, &val) == -1);

  assert(list_add_front(&list, 10) == 0);
  assert(list_size(&list) == 1);

  assert(list_add_back(&list, 30) == 0);
  assert(list_size(&list) == 2);

  assert(list_insert(&list, 1, 20) == 0);
  assert(list_size(&list) == 3);

  assert(list_get(&list, 0, &val) == 0 && val == 10);
  assert(list_get(&list, 1, &val) == 0 && val == 20);
  assert(list_get(&list, 2, &val) == 0 && val == 30);
  assert(list_get(&list, 5, &val) == -1);

  assert(list_insert(&list, 10, 100) == -1);

  assert(list_remove(&list, 1) == 0);
  assert(list_size(&list) == 2);
  assert(list_get(&list, 1, &val) == 0 && val == 30);

  assert(list_remove(&list, 0) == 0);
  assert(list_size(&list) == 1);

  assert(list_remove(&list, 5) == -1);

  list_destroy(&list);
  assert(list_size(&list) == 0);

  printf("Task 6 OK\n");
  return 0;
}
