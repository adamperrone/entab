#include <stdio.h>

#define MAXLINE 1000
#define TAB 8

int get_line(char line[], int lim);
void entab(char line[], int len);

int main()
{
	int len;
	char line[MAXLINE];

	while ((len = get_line(line, MAXLINE)) > 0)
	{
		entab(line, len);
	}
}

int get_line(char line[], int lim)
{
	int c;
	int i;

	for (i = 0; i<lim-1 && (c = getchar()) != EOF && c!='\n'; ++i)
	{
		line[i] = c;
	}

	if (c == '\n')
	{
		line[i] = c;
		++i;
	}

	line[i] = '\0';
	return i;
}

void entab(char line[], int len)
{
	int pos = 1;
	int in = 0;
	int out = 0;
	int i = 0;

	for(; line[i]!='\n' && line[i]!='\0' && i < len; ++i)
	{
		if (line[i] == ' ')
		{
			in = 0;
			++pos;
			++out;
			if (pos == TAB)
			{
				printf("\t");
			}
		}
		else if(line[i] == '\t')
		{
			in = 0;
			++out;
			pos = TAB;
			if (pos == TAB)
			{
				printf("\t");
			}
		}
		else
		{
			out = 0;
			++in;
			++pos;
			printf("%c", line[i]);
		}
		if (pos > TAB)
			pos = 1;
	}
	if (line[i] == '\n')
		printf("\n");
}
