#ifndef LISTS_H
#define LISTS_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * struct list - singly linked list node
 * @str: string stored in the node
 * @len: lenght of the string
 * @next: pointer to the next node
 *
 */

typedef struct list
{
	char *str;
	unsigned int len;
	struct list *next;
} list_t;

size_t print_list(const list_t *h);

size_t list_len(const list_t *h);


#endif
