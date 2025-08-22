#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
typedef struct node Node;
 Node *head = NULL,*tail = NULL;
 int size,front = 0,rear = 0;
 void enqueue(int val){
 	Node *newnode = (Node*)malloc(sizeof(Node));
 	newnode->data = val;
 	newnode->next = NULL;
 	if(head == NULL && tail == NULL){
 		head = newnode;
 		tail = newnode;
 		size++;
	 }else{
	 	tail->next = newnode;
	 	tail = newnode;
	 	size++;
	 }
 }
 void dequeue(){
 	if(head == NULL && tail == NULL){
 		printf("No data to delete\n");
   }else if(head == NULL){
   	  head = NULL;
   	  tail = NULL;
   	  size--;
   }else{
	   	node *temp = head;
	   	head = temp->next;
	   	 size--;
	   	 free(temp);
	   }
}
void display(){
	if(head == NULL && tail == NULL){
      printf("The Queue is empty\n");
   }else{
   	 Node *temp = head;
   	 while(temp!=NULL){
   	 	printf("%d ",temp->data);
   	 	temp = temp->next;
	}
   }
}
void get_front(){
	if(head == NULL && tail == NULL){
       printf("The Queue is empty\n");
  }else{
  	printf("%d\n",head->data);
  }
}
void get_rear(){
		if(head == NULL && tail == NULL){
       printf("The Queue is empty\n");
  }else{
  	printf("%d\n",tail->data);
  }
}
void is_empty(){
		if(head == NULL && tail == NULL){
       printf("The Queue is empty\n");
  }else{
  	printf("The Queue is not empty\n");
  }
}
void get_size(){
	printf("%d\n",size);
}
int main (){
	int ch;
	while(1){
		printf("Enter\n1.Enqueue\n2.Dequeue\n3.Display\n4.Get Front\n5.Get Rear\n6.Is Empty\n7.Get Size\nBYE\n");
		scanf("%d",&ch);
		if(ch==1){
			int val;
			printf("Enter the value to be Enqueued: \n");
			scanf("%d",&val);
			enqueue(val);
		}else if(ch==2){
			dequeue();
		}else if(ch==3){
			display();
		}else if(ch==4){
			get_front();
	      }else if(ch==5){
	      	get_rear();
		  }else if(ch==6){
		  	is_empty();
		  }else if(ch==7){
		  	get_size();
		  }else{
		  	printf("BYE BYE\n");
		  	break;
		  }
		}
	}

