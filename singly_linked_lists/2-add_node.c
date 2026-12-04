#include "lists.h"

/**
 * add node - adds a new node at the begining of a list_t list
 * @head: pointer to the head of the list
 * @str: string to duplicate and store in new node
 *
 * Return: address of new node or NULL
 */

list_t *add_node(list_t **head, const char *str)
{
	list_t *newNode;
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
	newNode->next = *head;
	*head = newNode;

	return (newNode);
}
