#include <stdio.h>
#include <string.h>
int preced(char ch)
{
	if (ch == '*' || ch == '/') return 2;
	else if (ch == '+' || ch == '-') return 1;
	else return 0;	
}
void infix_to_postfix(char *infix)
{
	int n = strlen(infix);
	char postfix[n + 1];
	char st[1000];
	int top = -1;
	int j = 0;
	for (int i = 0; i < n; i++) 
	{
		if (preced(infix[i]) == 0) 
		{
			postfix[j++] = infix[i];
		}
		else 
		{
			if (top == -1) 
			{
				st[++top] = infix[i];
			}
			else
			{
				while(top != -1 && preced(infix[i]) <= preced(st[top]))
				{
					postfix[j++] = st[top--];
				}
				st[++top] = infix[i];
			}
		}
	}
	while (top > -1) {
		postfix[j++] = st[top--];	
	}
	postfix[j] = '\0';
	printf("Postfix Notation: %s", postfix);
}
int main()
{
	char infix[1000];
	printf("Enter an infix expression: ");
	scanf("%s", infix);
	printf("Infix Notation: %s\n", infix);
	infix_to_postfix(infix);
	return 0;
	
}