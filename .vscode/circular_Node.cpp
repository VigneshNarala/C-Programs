#include<stdio.h>
#include<stdlib.h>
struct node{
	int data ;
	struct node *next;
};
    typedef struct node Node;
       Node *head = NULL;
       Node *temp = head;
void insert_at_head (int val){
	Node *newNode = (Node*)malloc(sizeof(Node));
	newNode->data = val;
	newNode->next = NULL;
	if(head==NULL){
		head = newNode;
		head->next = head;
		temp = head;
	}else {
		newNode->next = head;
		head = newNode;
		temp->next = newNode;
   }
}
void display(){
	if(head == NULL){
		printf("No nodes to display\n");
	}else{
		Node *temp = head;
		do{
			printf("%d ",temp->data);
			temp= temp->next;
		}
		while(temp != head);
		printf("\n");
	}
}

int main (){
	int ch;
	while(1){
		printf("Enter\n1.Insert at head\n2.Insert at tail\n3.Display\n4.Delete at head\n5.Delete at tail\nAny other to exit");
		scanf("%d",&ch);
		if(ch==1){
		    int val;
		    printf("Enter a value for the node to be inserted:");
		    scanf("%d",&val);
		    insert_at_head(val);
		}else if(ch==2){
		
		}else if(ch==3){
		      display();
		}else if(ch==4){
			
		}else if(ch==5){

        }else {  
			printf("Thank You for testing. ADIEU!\n");
			break;
		}
	}
}
