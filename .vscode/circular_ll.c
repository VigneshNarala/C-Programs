//implementation of circular linked list
#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct  node *next;
};
typedef struct node Node;
Node *head=NULL;
void insert_at_head(int val){
	Node *newNode=(Node*)malloc(sizeof(Node));
	newNode->data=val;
	newNode->next=newNode;
	if(head==NULL){
		head=newNode;
	}
	else{
		Node *temp=head;
		while(temp->next!=head){
			temp=temp->next;
		}
			temp->next=newNode;
			newNode->next=head;
			head=newNode;
	   }
}
void insert_at_tail(int val){
	Node*newNode=(Node*)malloc(sizeof(Node));
	newNode->data=val;
	newNode->next=newNode;
	if(head==NULL){
		head=newNode;
	}
	else{
		Node*temp=head;
		while(temp->next!=head){
			temp=temp->next;
		}
		temp->next=newNode;
		newNode->next=head;
	}
}
void delete_at_head(){
	if(head==NULL){
		printf("No Nodes to delete\n");
	}
	else{
		Node*temp=head;
		while(temp->next!=head){
			temp=temp->next;
		}
		temp->next=head->next;
		head=temp->next;
        free(temp);
	}
}
void delete_at_tail(){
	if(head==NULL){
		printf("No Nodes to delete\n");
	}
	else{
		Node*temp=head;
		while(temp->next->next!=head){
			temp=temp->next;
		}
		temp->next=head;
        free(temp);
	}
}
void display(){
	Node *temp=head; 
	if(head==NULL){
		printf("Linked list is empty\n");
	}
	do {
		printf("%d ",temp->data);
		temp=temp->next;
	}while(temp!=head);
	printf("\n");
}
void display_n_node(){
	int n;
	printf("Enter the value of n: ");
	scanf("%d",&n);
	Node *temp=head;
	if(head==NULL){
		printf("Linked list is empty\n");
	}
	for(int i=0;i<n;i++){
		printf("%d ",temp->data);
		temp=temp->next;
	}
	printf("\n");
}
int main()
{
	int ch;
	while(1){
		printf("Enter\n1.Insert at head\n2.Insert at tail\n3.Display\n4.Display_n_Node\n5.Delete\nAny other\n");
		scanf("%d",&ch);
		if(ch==1){
			int val;
			printf("Enter a number to be inserted: ");
			scanf("%d",&val);
			insert_at_head(val);
		}
		else if(ch==2){
			int val;
			printf("enter a node to be inserted: ");
			scanf("%d",&val);
			insert_at_tail(val);
		}
		else if(ch==3){
			display();
		}
		else if(ch==4){
			display_n_node();
		}
		else if(ch==5){
			delete_at_head();
		}
		else{
			printf("Thank u\n");
			break;
		}
	}
}