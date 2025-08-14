#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
Author: Darragh O'Reilly
Date: 30/11/2022
Input:
Output:
*/

//Initiallizing struct
typedef struct item {
    char productID[20];
    char country_of_origin[20];
    int cost;
} Item;

//Initializing struct
typedef struct Item_node {
    Item item;
    struct Item_node *next;
    struct Item_node *previous;
} ItemNode;

//Creating each item and adding the relivant details
void CreatingItems(int size, char *arr[], ItemNode *start)
{
	//creating the first node as it cannot be done in the loop
    strcpy(start->item.productID, arr[1]);
    strcpy(start->item.country_of_origin, arr[2]);
    start->item.cost = atoi(arr[3]);
    start->next = NULL;
    start->previous = NULL;

    ItemNode *current = start;
    //Looping through the rest of the items and adding the relivant details
    for (int i = 4; i < size; i += 3)
    {
        ItemNode *nextNode = (ItemNode *)malloc(sizeof(ItemNode));
        strcpy(nextNode->item.productID, arr[i]);
        strcpy(nextNode->item.country_of_origin, arr[i + 1]);
        nextNode->item.cost = atoi(arr[i + 2]);
        nextNode->next = NULL;
        nextNode->previous = current;
        current->next = nextNode;
        current = nextNode;
    }
    return;
}

//Initiallizing the increasecost function which is used to find Irelands items and increase their price by 20%
void increaseCost(ItemNode *head)
{
    ItemNode *current = (ItemNode *) malloc(sizeof(ItemNode));
    current = head;
    //Looping through the linked list to find Items beginning with IE
    while (current != NULL) {
        if (current->item.productID[0] == 'I' && current->item.productID[1] == 'E') {
            current->item.cost = current->item.cost * 1.2;
        }
        current = current->next;
    }

    return;
}

//Initializing printItems function which will be used to print the origin country and their corresponding details
void printItems(ItemNode *head)
{
    ItemNode *current = (ItemNode *) malloc(sizeof(ItemNode));
    current = head;
    //looping through each oorigin country and details protaining to it
    while (current != NULL) {
        printf("%s\n%s\n%d\n", current->item.productID, current->item.country_of_origin, current->item.cost);
        current = current->next;
    }
    return;
}
//Initiallizing main function
int main(int argc, char *argv[])
{
    ItemNode *start = (ItemNode *)malloc(sizeof(ItemNode));
    CreatingItems(argc, argv, start);
    increaseCost(start);
    printItems(start);

    return 0;
}
