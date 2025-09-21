#include <stdio.h>
#include <stdlib.h>

struct node {
	int data;
	struct node* next;
	struct node* prev;
};

struct node* createNode(int newData)
{
	struct node* newNode = (struct node*)malloc(sizeof(struct node));
	newNode->data = newData;
	newNode->next = NULL;
	newNode->prev = NULL;
	
	return newNode;
}

void enqueue(struct node** head)
{
	int newData;
	printf("Input your new data: ");
	scanf("%d", &newData);
	
	struct node* newNode = createNode(newData);
	
	if(*head == NULL)
	{
		*head = newNode;
	}
	else
	{
		(*head)->prev = newNode;
		newNode->next = *head;
		*head = newNode;
	}
}

void dequeue(struct node** tail)
{
	if(*tail == NULL)
	{
		printf("There's no data in the queue\n");
	}
	else
	{
		struct node* currTail = *tail;
		*tail = (*tail)->prev;
		(*tail)->next = NULL;
		free(currTail);
	}
}

void displayAll(struct node* head)
{
	if(head == NULL)
	{
		printf("There is no data in the queue\n");
	}
	else
	{
		struct node* temp = head;
		printf("Queue data: ");
		
		while(temp != NULL)
		{
			printf("%d ", temp->data);
		}
	}
}

int main()
{
	struct node* head = NULL;
	struct node* tail = NULL;
	
	displayAll(head);
	
	
	
	return 0;
}
