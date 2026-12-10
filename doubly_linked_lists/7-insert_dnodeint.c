#include "lists.h"

/**
 * insert_dnodeint_at_index - inserts a node at a given index
 * @h: pointer to the head of the list
 * @idx: index where the node is inserted
 * @n: value of the new node
 *
 * Return: address of new node, or NULL on failure
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *new_node, *current;
	unsigned int i;

	if (h == NULL)
		return (NULL);

	current = *h;
	i = 0;

	while (current != NULL && i < idx)
	{
		current = current->next;
		i++;
	}
	if (i != idx)
		return (NULL);
	new_node = malloc(sizeof(dlistint_t));
	if (new_node == NULL)
		return (NULL);

	new_node->n = n;
	new_node->next = current;
	if (current != NULL)
	{
		new_node->prev = current->prev;
		new_node->next->prev = new_node;
	}
	else
	{
		new_node->prev = NULL;
	}
	if (new_node->prev != NULL)
	{
		new_node->prev->next = new_node;
	}
	else
	{
		*h = new_node;
	}
	return (new_node);
}
