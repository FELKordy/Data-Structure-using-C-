#include <iostream>
#include <string>
using namespace std;
struct node
{
    int data;
    node *next;
}

node *head = NULL;

void insertbegin(node *&head, int x)
{
    node *n = new node();
    n->data = x;
    n->next = head;
    head = n;
}

void insertend(node *&head, int x)
{
    node *curr = new node();
    curr->data = x;
    curr->next = NULL;
    if (head == NULL)
    {
        head = curr;
        return;
    }

    node *temp = head;
    else
    {
        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = curr;
    }
}

void insertatposition(node *&head, int x, int pos)
{
    int c = 0;

    node *temp = head;
    node *curr = new node();
    curr->data = x;
    while (temp != NULL)
    {
        c++;
        temp = temp->next;
    }
    if (pos == 1)
    {
        insertbegin(head, x);
        return;
    }
    else if (pos == c + 1)
    {
        insertend(head, x);
        return;
    }
    else
        for (int i = 1; i < pos - 1; i++)
        {

            temp = temp->next;
            curr->next = temp->next;
            temp->next = curr;
        }
}

void print(node *&head)
{
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

void delete (node *&head; int k)

{
    int c = 0;
    node *temp = head;
    while (temp != NULL)
    {
        c++;
        temp = temp->next;
    }
    if (k == 1)
    {
        head = head->next;
        delete temp;
    }
    else if (k == c)
    {
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete (temp->next);
        temp->next = NULL;
    }
    else
    {
        for (int i = 1; i < k - 1; i++)
        {
            temp = temp->next;
        }
        node *t = temp->next->next;
        delete (temp->next);
        temp->next = t;
    }
}
int search(node *&head, int key)
{
    node *temp = head;
    while (temp != NULL)
    {
        if (temp->data == key)
        {
            return 1;
        }
        temp = temp->next;
    }
    return 0;
}

void reverse(node *&head)
{
    node *prev = NULL, *curr = head, *next = NULL;
    while (curr != NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
}

struct node1
{
    int data;
    node1 *next;
    node1 *prev;
} node1 *head = NULL;
void insertatbegin(node1 *&head, int x)
{
    node1 *n = new node1();
    n->data = x;
    n->prev = NULL;
    n->next = head;
    if (head != NULL)
    {
        head->prev = n;
    }
    head = n;
}

void insertend(node1 *head, int x)
{
    node1 *c = new node1();
    c->data = x;
    node1 *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = c;
    c->prev = temp;
}

void insertatposition(node1 *&head, int x, int pos)
{
    node1 *c = new node1();
    c->data = x;
    int count = 0;
    node1 *temp = head;
    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }
    if (pos == 1)
    {
        insertatbegin(head, x);
        return;
    }
    else if (pos == count + 1)
    {
        insertend(head, x);
        return;
    }
    else
    {
        temp = head;
        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }
        c->next = temp->next;
        (temp->next)->prev = c;
        temp->next = c;
        c->prev = temp;
        if (c->next != NULL)
        {
            (c->next)->prev = c;
        }
    }
}

void delete (node1 *&head, int k)
{
    int count = 0;
    node1 *temp = head;
    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    if (k == 1)
    {
        temp = head;
        head = head->next;
        if (head != NULL)
        {
            head->prev = NULL;
        }
        delete (temp);
    }
    else if (k == count)
    {
        (temp->prev)->next = NULL;
        delete (temp);
    }
    else
    {
        for (int i = 1; i < k; i++)
        {
            temp = temp->next;
        }
        (temp->prev)->next = temp->next;
        (temp->next)->prev = temp->prev;
        delete (temp);
    }
}

void print(node1 *&head)
{
    node1 *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

struct stack
{
    int data;
    stack *next;
};
stack *s = NULL;

int isempty(stack *&s)
{
    if (s == NULL)
    {
        return 1;
    }
    else
        return 0;
}
int isempty2(stack *&s)
{
    return (s == NULL);
}
void push(stack *&s, int x)
{
    stack *temp = new stack();
    temp->data = x;
    temp->next = s;
    s = temp;
}

int pop(stack *&s)
{
    int x = s->data;
    if (isempty(s))
    {
        cout << "stack is empty " << endl;
        return -1;
    }
    stack *temp = s;
    s = s->next;
    delete (temp);
    return x;
}

struct queue
{
    int data;
    queue *next;
};

queue *head = NULL;
queue *tail = NULL;

void initQueue(queue *&head, queue *&tail)
{
    head = NULL;
    tail = NULL;
}
void enqueue(queue *&head, queue *&tail, int x)
{
    queue *temp = new queue();
    temp->data = x;
    temp->next = NULL;
    if (tail != NULL)
    {
        tail->next = temp;
        tail = temp;
    }

    else
    {
        head = temp;
        tail = temp;
    }
}

int dequeue(queue *&head, queue *&tail)
{
    int x = head->data;
    queue *p = head;
    head = head->next;
    delete (p);
    if (head == NULL)
    {
        tail = NULL;
    }
    return x;
}

struct nodetree
{
    int data;
    nodet *left;
    nodet *right;
};

void preorder(nodet *&root)
{
    if (root == NULL)
    {
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}
