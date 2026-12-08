#ifndef LISTS_H
#define LISTS_H

#include <stdlib.h>
#include <string.h>
#include <stdio.h>

/**
 * struct dlistint_s - Doubly linked list node
 * add_dnodeint - Adds a new node at the beginning of a doubly linked list
 * @n: Integer stored in the node
 * @next: Pointer to the next node in the list
 * @prev: Pointer to the previous node in the list
 */

typedef struct dlistint_s
{
	int n;
	struct dlistint_s *next;
	struct dlistint_s *prev;
} dlistint_t;

size_t print_dlistint(const dlistint_t *h);
size_t dlistint_len(const dlistint_t *h);
dlistint_t *add_dnodeint(dlistint_t **head, const int n);

#endif
