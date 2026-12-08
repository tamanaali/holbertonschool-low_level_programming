#include "lists.h"

/**
 * print_dlistint - prints size dlistint list
 *@h: pointer to the head of the list
 *
 *Return: dlist
 */

size_t dlistint_len(const dlistint_t *h)
{
	size_t count = 0;

	while (h != NULL)
	{
		count++;
		h = h->next;
	}

	return (count);
}
