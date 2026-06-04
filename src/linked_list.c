#include "linked_list.h"
#include <stdlib.h>

void list_init(LinkedList *list) {
  if (list) {
    list->head = NULL;
  }
}

void list_destroy(LinkedList *list) {
  if (!list)
    return;
  Node *current = list->head;
  while (current != NULL) {
    Node *next = current->next;
    free(current);
    current = next;
  }
  list->head = NULL;
}

int list_add_front(LinkedList *list, int value) {
  if (!list)
    return -1;
  Node *new_node = (Node *)malloc(sizeof(Node));
  if (!new_node)
    return -1;

  new_node->data = value;
  new_node->next = list->head;
  list->head = new_node;
  return 0;
}

int list_add_back(LinkedList *list, int value) {
  if (!list)
    return -1;
  Node *new_node = (Node *)malloc(sizeof(Node));
  if (!new_node)
    return -1;

  new_node->data = value;
  new_node->next = NULL;

  if (list->head == NULL) {
    list->head = new_node;
  } else {
    Node *current = list->head;
    while (current->next != NULL) {
      current = current->next;
    }
    current->next = new_node;
  }
  return 0;
}

int list_insert(LinkedList *list, int index, int value) {
  if (!list || index < 0)
    return -1;
  if (index == 0)
    return list_add_front(list, value);

  Node *current = list->head;
  for (int i = 0; i < index - 1 && current != NULL; i++) {
    current = current->next;
  }

  if (current == NULL)
    return -1;

  Node *new_node = (Node *)malloc(sizeof(Node));
  if (!new_node)
    return -1;

  new_node->data = value;
  new_node->next = current->next;
  current->next = new_node;
  return 0;
}

int list_remove(LinkedList *list, int index) {
  if (!list || list->head == NULL || index < 0)
    return -1;

  if (index == 0) {
    Node *to_delete = list->head;
    list->head = list->head->next;
    free(to_delete);
    return 0;
  }

  Node *current = list->head;
  for (int i = 0; i < index - 1 && current->next != NULL; i++) {
    current = current->next;
  }

  if (current->next == NULL)
    return -1;

  Node *to_delete = current->next;
  current->next = to_delete->next;
  free(to_delete);
  return 0;
}

int list_get(const LinkedList *list, int index, int *out_value) {
  if (!list || index < 0 || !out_value)
    return -1;

  Node *current = list->head;
  for (int i = 0; i < index && current != NULL; i++) {
    current = current->next;
  }

  if (current == NULL)
    return -1;

  *out_value = current->data;
  return 0;
}

int list_size(const LinkedList *list) {
  if (!list)
    return 0;
  int count = 0;
  Node *current = list->head;
  while (current != NULL) {
    count++;
    current = current->next;
  }
  return count;
}
