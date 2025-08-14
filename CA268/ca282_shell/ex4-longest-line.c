#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*
Author: Darragh O'Reilly
Date: 13/12/2022
Input:
Output:
*/
#define MAX 200

typedef struct node {
    char *line;
    int lenght;
    struct node *next;
} Node;

void addNode(Node **head, char *line, int lenght)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->line = line;
    newNode->lenght = lenght;
    newNode->next = NULL;
    if(*head == NULL)
    {
        *head = newNode;
    }
    else {
        Node *current = *head;
        while(current->next != NULL) {
            current = current->next;
        }
        current->next = newNode;
    }
}

void list_of_sentances(char *text, Node **head)
{
    char *line = (char *)malloc(sizeof(char) * MAX);
    int lenght = 0;
    int i = 0;
    int quote = 0;
    while (*text != '\0') {
        if (*text == '\'')
        {
            quote = !quote;
            line[i] = *text;
            i++;
            lenght++;
            text++;
        }
        if (quote || (*text != '.' && *text != '?'))
        {
            if (lenght > 0 || *text != ' ')
            {
                line[i] = *text;
                i++;
                lenght++;
            }
        }
        else if (!quote && (*text == '.' || *text == '?'))
        {
            line[i] = *text;
            i++;
            lenght++;
            addNode(head, line, lenght);
            line = (char *)malloc(sizeof(char) * MAX);
            lenght = 0;
            i = 0;
        }
        text++;
    }
}


void printList(Node *head, int minimum)
{
    Node *current = head;
    int min = current->lenght;
    int max = current->lenght;

    while(current != NULL)
    {
        if(current->lenght < min){
            min = current->lenght;
        }
        if(current->lenght > max){
            max = current->lenght;
        }
        current = current->next;
    }
    current = head;

    while(current != NULL) {
        if((current->lenght == min && minimum) || (current->lenght == max && !minimum)){
            printf("%d\n", current->lenght);
            printf("%s\n", current->line);
        }
        current = current->next;
    }
}

int main(int argc, char *argv[])
{
    char *text = argv[1];
    char *variable = argv[2];
    Node *head = NULL;
    int minimum = 0;

    if (!strcmp(variable, "shortest"))
    {
        minimum = 1;
    }

    else if (strcmp(variable, "shortest") && strcmp(variable, "longest"))
    {
        printf("Not valid!\n");
        return 0;
    }
    list_of_sentances(text, &head);
    printList(head, minimum);

    return 0;
}