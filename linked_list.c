#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} node_t;

node_t *head;

void list_init(void);
int is_list_empty(void);
void add_node_first(int data);
void delete_node_last(void);
void display_list(void);
void free_list(void);

node_t *create_node(int data);

int main(void)
{
    list_init();

    add_node_first(10);
    add_node_first(20);
    add_node_first(30);

    delete_node_last();
    delete_node_last(); 

    display_list();
    free_list();

    return 0;
}

node_t *create_node(int data)
{
    node_t *newnode = (node_t *)malloc(sizeof(node_t));

    if(newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return NULL;
    }

    newnode->data = data;
    newnode->next = NULL;
    return newnode;
}

void list_init(void)
{
    head = NULL;
}

int is_list_empty(void)
{
    return head == NULL;
}

void add_node_first(int data)
{
    node_t *newnode = create_node(data);
    if(is_list_empty())
    {
        head = newnode;
    }
        else
    {
        newnode->next = head;
        head = newnode;
    }
}

void delete_node_last(void)
{
    if(is_list_empty())
        return;

    if(head->next == NULL)
    {
        free(head);
        head = NULL;
        return;
    }

    node_t *temp = head;

    while(temp->next->next != NULL)
    {
        temp = temp->next;
    }

    free(temp->next);
    temp->next = NULL;
}

void display_list(void)
{
    node_t *temp = head;

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void free_list(void)
{
    node_t *temp;

    while(head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}
