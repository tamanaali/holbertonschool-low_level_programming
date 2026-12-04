#include "lists.h"

/**
 * add_node_end - add a new node at the end of a list_t list
 * @head: pointer to the head of the list
 * @str: the string to be added at the end and duplicated
 *
 * Return: the pointer to the newly added string
 */

list_t *add_node_end(list_t **head, const char *str)
{
	list_t *newNode;
	list_t *tail;
	unsigned int i;

	newNode = malloc(sizeof(list_t));
	if (newNode == NULL)
		return (NULL);

	newNode->str = strdup(str);
	if (newNode->str == NULL)
	{
		free(newNode);
		return (NULL);
	}

	i = 0;

	while (str[i] != '\0')
	{
		i++;
	}

	newNode->len = i;
	newNode->next = NULL;

	if (*head == NULL)
	{
		*head = newNode;
		return (newNode);
	}

	tail = *head;
	while (tail->next != NULL)
	{
		tail = tail->next;
	}

	tail->next = newNode;

	return (newNode);
}
