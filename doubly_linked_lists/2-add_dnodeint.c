#include "lists.h"

/**
 * dlistint_t - adds a new node at the begining of a doubly linked list
 * add_dnodeint - Adds a new node at the beginning of a doubly linked list
 * @head: pointer to the head of the list
 * @n: integer to store in new node
 *
 * Return: address of new node or NULL
 */

dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
	dlistint_t *newNode;

	newNode = malloc(sizeof(dlistint_t));
	if (newNode == NULL)
		return (NULL);

	newNode->n = n;
	newNode->prev = NULL;
	newNode->next = *head;

	if (*head != NULL)
		(*head)->prev = newNode;

	*head = newNode;


	return (newNode);
}
