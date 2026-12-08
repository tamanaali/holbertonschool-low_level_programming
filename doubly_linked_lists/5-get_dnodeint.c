#include "lists.h"

/**
 * get_dnodeint_at_index - returns the nth(index) node of the list
 * @head: pointer to the head of the list
 * @index: index of the node to return
 *
 * Return: address of the node
 */

dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	dlistint_t *temp;
	unsigned int count;

	temp = head;

	count = 0;
	while (temp != NULL && count < index)
	{
		temp = temp->next; /** moves to the next node */
		count++;
	}

	return (temp);
}
