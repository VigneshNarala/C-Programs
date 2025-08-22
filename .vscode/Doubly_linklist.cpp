#include<stdio.h>
#include<stdlib.h>
struct node{
	int data ;
	struct node *next;
	struct node *prev;
};
    typedef struct node Node;
    Node *head = NULL;
    Node *tail = NULL;
void insert_at_head(int val){
	Node *newNode = (Node*)malloc(sizeof(Node));
    newNode->data = val;
	newNode->next = NULL;
	newNode->prev = NULL;
if(head == NULL && tail == NULL){
	  head = newNode;
      tail = newNode;
    }
else{
    newNode->next = head;
    head->prev = newNode;
	head = newNode;
   }	
}
void insert_at_tail(int val){
		Node *newNode = (Node*)malloc(sizeof(Node));
    	newNode->data = val;
    	newNode->next = NULL;
    	newNode->prev = NULL;
    	if(head == NULL && tail == NULL){
    		head = newNode;
    		tail = newNode;
		}
		else{
			tail->next = newNode;
			newNode->prev = tail;
			tail = newNode;
		}
}
void delete_at_head(){
	if(head == NULL && tail == NULL){
		printf("NO nodes to delete...");
	}
     else if(head == tail){
	Node *del = head;
	head = NULL;
	tail= NULL;
	free(del);
}
   else{
	Node *delet = head;
	head = head->next;
	head->prev = NULL;
	free(delet); 
   }
}
void delete_at_tail(){
	if(head == NULL && tail == NULL){
		printf("NO nodes to delete...");
	} else if(head == tail){
	Node *del = head;
	head = NULL;
	tail= NULL;
	free(del);
}else{
	Node *dele = tail;
	tail = tail->prev;
	tail->next = NULL;
	free(dele);
  }
}
void insert_at_position(int pos, int val){
	Node *newNode = (Node*)malloc(sizeof(Node));
    newNode->data = val;
	newNode->next = NULL;
	newNode->prev = NULL;
if(head == NULL && tail == NULL){
	  head = newNode;
      tail = newNode;
    }
    else if(pos == 1){
    	insert_at_head(val);
	}
	else{
		int i=1;
		Node *temp = head;
		while(i<pos-1){
			i++;
			temp= temp->next;
		}
		newNode ->next = temp->next;
		newNode->prev = temp;
		temp->next = newNode;
		newNode->next->prev = newNode;
	}
}
void deletion_at_position(int pos){
	if(head == NULL && tail == NULL){
	 printf("NO Nodes to delete");
    }
    else if(pos == 1){
    	delete_at_head();
	}
	
}
void display_from_left(){
	if(head == NULL && tail == NULL){
		printf("NO Node are there to display");
    }
    else{
    Node *temp = head;
      while(temp!=NULL){
      	printf("%d ",temp->data);
      	temp = temp->next;
	  }
	  printf("\n");
	}
}
 void display_from_right(){
 	if(head == NULL && tail == NULL){
		printf("NO Node are there to display");
    }
    else{
    Node *temp = tail;
      while(temp!=NULL){
      	printf("%d ",temp->data);
      	temp = temp->prev;
	  }
	  printf("\n");
	}
 }   
int main (){
	int ch;
	while(1){
		printf("Enter\n1.Insert at head\n2.Insert at tail\n3.Display forward\n4.Delete at head\n5.Delete at tail\n6.Display backward\n7.Insert at position\nAny other to exit");
		scanf("%d",&ch);
		if(ch==1){
		    int val;
		    printf("Enter a value for the node to be inserted:");
		    scanf("%d",&val);
		    insert_at_head(val);
		}else if(ch==2){
			 int val;
		    printf("Enter a value for the node to be inserted:");
		    scanf("%d",&val);
		    insert_at_tail(val);
		}else if(ch==3){
		      display_from_left();
		}else if(ch==4){
		    delete_at_head();
		}else if(ch==5){
		    delete_at_tail();
        }else if(ch==6){
        	display_from_right();
		}else if(ch==7){
			int val;
			printf("Enter the value to be inserted:");
			scanf("%d",&val);
			int pos;
			printf("Enter the position where the newnode to be inserted:");
			scanf("%d",&pos);
			insert_at_position(val,pos);
		}else {  
			printf("Thank You for testing. ADIEU!\n");
			break;
		}
	}
}
