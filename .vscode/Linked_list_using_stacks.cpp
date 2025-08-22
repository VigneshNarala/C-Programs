//stack implementation using linked list
#include <stdio.h>
#include <stdlib.h>
struct Node{
	int data;
	struct Node *next;
};
typedef struct Node node;
node *head=NULL;
int size;
int top=-1;
void push(int val){
	if(top==size-1){
		printf("Stack in full\n");
		return;
	}
	node *newnode=(node*)malloc(sizeof(node));
	newnode->data=val;
	newnode->next=NULL;
	if(head==NULL){
		head=newnode;
	}
	else{
		newnode->next=head;
		head=newnode;
	}
	top++;
}
void pop(){
	if(head==NULL){
		printf("stack is empty\n");//stack is underflown
	}
	else{
		node *temp=head;
		printf("%d is popped out from the stack\n",head->data);
		head=head->next;
		free(temp);
	}
	top--;
}
void display(){
	if(head==NULL){
		printf("stack is empty\n");
		return;
	}
	node *temp=head;
	while(temp!=NULL){
		printf("%d ",temp->data);
		temp=temp->next;
	}
}
int main(){
	printf("Enter size of the stack: ");
	scanf("%d",&size);
	int ch;
	while(1)
	{
		printf("Enter\n1.Push\n2.Pop\n3.Display\nAny other\n");
		scanf("%d",&ch);
		if(ch==1)
		{
			int val;
			printf("Enter a value to push: ");
			scanf("%d",&val);
			push(val);
		}
		else if(ch==2)
		{
			pop();
		}
		else if(ch==3)
		{
			display();
		}
		else
		{
			break;
		}
	}
}