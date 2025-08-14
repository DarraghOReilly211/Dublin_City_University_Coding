#include <stdio.h>
#include <stdlib.h>

typedef struct Node Node;

struct Node
{
    int value;
    Node *next;
};

Node *getNode(int lenght, int *only_list[]);
void printNode(Node *first);

Node *getNode(int lenght, int *only_list[])
{
    Node *first = NULL;
    Node *current = NULL;

    first = (Node *)calloc(1, sizeof(Node));
    current = first;

    for (int i = 0; i < lenght; ++i)
    {
        current->value = *(only_list + i);

        // Check if the last node
        if (i == lenght - 1)
        {
            current->next = NULL;
        }
        else
        {
            current->next = (Node *)calloc(1, sizeof(Node));
            current = current->next;
        }
    }

    return first;
}

void printNode(Node *first)
{
    Node *p = NULL;
    for (p = first; p != NULL; p = p->next)
    {
        printf("%d\n", p->value);
    }
}

int main(int argc, char *argv[])
{
    char only_list[argc - 1];
    int lenght = argc - 1;

    int n = 0;
    for (int i = 1; i < lenght; i++)
    {
        int count = 0;
        for (int j = (i + 1); j < lenght; j++)
        {
            printf("%d %d\n", atoi(argv[i]), atoi(argv[j]));
            if (atoi(argv[j]) == atoi(argv[i]))
            {
                count++;
            }
        }
        if (count == 0)
        {
            only_list[n] = atoi(argv[i]);
            // printf("n is %d\n", n);
            n++;
            lenght = n;
        }
    }

    // printf("%d\n", only_list[0]);
    Node *first = NULL;
    first = getNode(lenght, only_list);
    printNode(first);

    return 0;
}