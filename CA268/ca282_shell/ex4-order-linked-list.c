#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node
{
    int data;
    struct node *previous;
    struct node *next;
};

struct node *head, *tail = NULL;

void addNode(int data)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;

    if (head == NULL)
    {
        head = tail = newNode;
        head->previous = NULL;
        tail->next = NULL;
    }
    else
    {
        tail->next = newNode;
        newNode->previous = tail;
        tail = newNode;
        tail->next = NULL;
    }
}

// desendsort() will sort the given list in decending order
void decendsort()
{
    struct node *current = NULL, *index = NULL;
    int temp;
    if (head == NULL)
    {
        return;
    }
    else
    {
        for (current = head; current->next != NULL; current = current->next)
        {
            for (index = current->next; index != NULL; index = index->next)
            {
                if (current->data < index->data)
                {
                    temp = current->data;
                    current->data = index->data;
                    index->data = temp;
                }
            }
        }
    }
}

int is_decending(char *orig)
{
    struct node *current = head;
    int j = 0;
    int is_decend = 0;
    while (current != NULL)
    {
        if (orig[j] != current->data)
        {
            return 0;
        }
        current = current->next;
        j++;
    }
    return 1;
}

void main(int argc, char *argv[])
{
    char original_list[argc - 1];
    for (int i = 0; i < argc - 1; i++)
    {
        addNode(atof(argv[argc - 1 - i]));
        original_list[i] = atof(argv[i + 1]);
    }
    decendsort();

    printf("%d\n", is_decending(original_list));
    exit(0);
}

int deleteDuplicate(int arr[], int num)
{

    if (num == 0 || num == 1)
        return num;

    // store index of next unique element
    int i, j = 0;

    // use for loop to find and remove the duplicate elements
    for (i = 0; i < num - 1; i++)
    {
        if (arr[i] != arr[i + 1])
        {
            arr[j++] = arr[i];
        }
    }
    arr[j++] = arr[num - 1];
    return j;
}

int main()
{
    int i;
    // initialize sorted array
    int arr[] = {5, 10, 10, 15, 15, 20, 25, 25, 30, 30};

    // get the size of the array
    int num = sizeof(arr) / sizeof(arr[0]);

    /* call deleteDuplicate() function to
    delete duplicate element and return new size. */
    num = deleteDuplicate(arr, num);

    printf(" Display the unique elements from the sorted array: \n ");
    // display the updated element of the sorted array
    for (i = 0; i < num; i++)
    {
        printf(" %d \t", arr[i]);
    }
    return 0;
}