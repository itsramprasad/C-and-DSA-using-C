#include<stdio.h>
#include<stdlib.h>

struct node 
{
	int data;
	int row;
	int col;
	struct node *next;
};
typedef struct node Node;
Node *head = NULL;
Node *create_new_node(int val, int r, int c)
{
	Node *new_node = (Node *)malloc(sizeof(Node));
	new_node->data = val;
	new_node->row = r;
	new_node->col = c;
	new_node->next = NULL;
	return new_node;
}
void insert_at_tail(int val, int r, int c)
{
	// Create a new node for insertion
	Node *newnode = create_new_node(val,r,c);
	// To reach last node, attach newnode to last node
	if (head == NULL) // linked list is empty
	{
		head = newnode;
	}
	else
	{
		// Reaching the last node
		Node *temp = head;
		while (temp->next != NULL) {
			temp = temp->next;
		}
		// attach newnode to last node
		temp->next = newnode;
	}
}
void display()
{
	if(head == NULL){
		printf("Linked List is Empty");
	}
	else
	{
		Node *temp = head;
		while (temp!=NULL){
			printf("Row : %d\tCol : %d\tData : %d\n", temp->row, temp->col, temp->data);
		}
	}
}
int main()
{
	int mat[3][4] = { {0,15,0,0},{0,0,-21,0},{0,0,0,32}};
	for(int i=0; i<3; i++){
		for(int j=0; j<4; j++){
			if(mat[i][j] != 0){
				insert_at_tail(mat[i][j],i,j);
			}
		}
	}
	display();
}