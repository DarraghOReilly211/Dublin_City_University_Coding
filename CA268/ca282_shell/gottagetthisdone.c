#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

/*
Author: Darragh O'Reilly
Date: 25/11/2021
Input: List of integers
Outputs:A list of outputs in order and the ammount which has occured
*/

typedef struct Node Node;

struct Node
{
  int value;
  Node *next;
};

int get_most(int *n, int length)
{
  int most = 0;

  for (int i = 0; i < length; i++)
  {
    if (*(n + i) > most)
    {
      most = *(n + i);
    }
  }

  return most;
}

int print_list(int *n, int *frequented, int most)
{
  for (int i = 0; i < most; i++)
  {
    if (*(frequented + i) > 3)
    {
      while (*(frequented + i) > 0)
      {
        printf("%d\n", i);
        *(frequented + i) -= 1;
      }
    }
  }

  return 0;
}

int *build_most_used(int most, int len, int *n)
{
  int *frequented = (int *)calloc(most, sizeof(int));

  for (int i = 0; i < len; i++)
  {
    *(frequented + *(n + i)) += 1;
  }

  return frequented;
}

int *build_list(int len, char **argv)
{
  int size = 5;
  int *n = (int *)calloc(size, sizeof(int));

  for (int i = 0; i < len; i++)
  {
    if (i == size)
    {
      size++;
      n = (int *)realloc(n, size * sizeof(int));
    }

    *(n + i) = atoi(argv[i + 1]);
  }

  return n;
}

int main(int argc, char *argv[])
{
  int *num_list = build_list(argc - 1, argv);
  int length = 0;
  while (num_list[length] != 0)
  {
    length++;
  }

  int most = get_most(num_list, length);

  int *most_used = build_most_used(most, length, num_list);

  print_list(num_list, most_used, most);

  free(num_list);
  free(most_used);

  return 0;
}
