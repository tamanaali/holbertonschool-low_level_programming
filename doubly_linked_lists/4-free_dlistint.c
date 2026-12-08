
#include "lists.h"

/**
 * free_dlistint - Frees a doubly linked list
 * @head: Pointer to the first node of the list
 *
 * Return: Nothing
 */
void free_dlistint(dlistint_t *head)
{
	dlistint_t *temp;
	dlistint_t *next;
	
	temp = head;
	
	while (temp != NULL)
	{
		next = temp->next;
		free(temp);
		temp = next;
	}
}

