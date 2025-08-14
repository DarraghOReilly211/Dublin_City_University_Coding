#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
Author: Darragh O'Reilly
Date: 13/12/2022
Input: An Array of long strings which are either "p" for Present, "L" for Late or "A" for Absent
Output: An integer output of either 1 or 0 for each students attendance 1 means they've been absent or late for at least 3 classes while 0 means their attendance has less than 3 absences
*/

int student(char *attendance, int lenght)
{
	int student_count = 0;
	char list_a[strlen(attendance)];
	for (int n = 0; n < strlen(attendance); n++)
	{
		list_a[n] = *(attendance + n);
		//printf("%c\n", list_a[n]);
	}
	char *Late = "L";
	char *Absent = "A";
	char *Present = "P";
	int count_late = 0;
	int absent_count = 0;
	for(int j = 0; j < strlen(attendance); j++)
		{
			if(list_a[j] == *Absent)
			{
				absent_count++;
				count_late = 0;
			}

			else if(list_a[j] == *Late)
			{
				count_late++;
				if(count_late == 3)
				{
					count_late = 0;
					absent_count++;
				}
			}

			else
			{
				count_late = 0;
			}

		}
	if(absent_count >= 3)
	{
		return 1;
	}

	else
	{
		return 0;
	}
}


void main(int argc, char*argv[])
{
	for(int i = 1; i < argc; i++)
	{
		//printf("%s\n", argv[i]);
		char* attend = (char*) calloc(strlen(argv[i]), sizeof(char));
		attend = argv[i];
		//printf("%s\n", attend);
		printf("%d\n", student(attend, strlen(attend)));
	}
	exit(0);

}
