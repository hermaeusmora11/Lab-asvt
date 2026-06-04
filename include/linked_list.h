#ifndef LINKED_LIST_H
#define LINKED_LIST_H

typedef struct Node {
  int data;
  struct Node *next;
} Node;

typedef struct {
  Node *head;
} LinkedList;

void list_init(LinkedList *list);
void list_destroy(LinkedList *list);

int list_add_front(LinkedList *list, int value);
int list_add_back(LinkedList *list, int value);
int list_insert(LinkedList *list, int index, int value);

int list_remove(LinkedList *list, int index);
int list_get(const LinkedList *list, int index, int *out_value);

int list_size(const LinkedList *list);

#endif
