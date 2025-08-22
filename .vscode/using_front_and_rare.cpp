#include<stdio.h>
int q[101];
int front =0,rear = 0,size;
void Enqueue(int val){
	if(rear-front == size){
		printf("Queue is full\n");
		return ;
	}
	q[rear] = val;
	rear++;
	
}
void Dequeue(){
	if(front == rear){
		printf("Queue is empty\n");
		return ;
	}
	printf("%d is removed from Queue\n",q[front]);
	front++;
}
void display(){
		if(front == rear){
		printf("Queue is empty\n");
		return ;
	}
	for(int i=front;i<rear;i++){
		printf("%d ",q[i]);
	}
}
int main (){
	printf("enter the size of the queue: ");
	scanf("%d",&size);
	int ch;
	while(1){
		printf("Enter\n1.Enqueue\n2.Dequeue\n3.Display\nBye_bye");
		scanf("%d",&ch);
		if(ch == 1){
			int val;
			printf("Enter the value to be enqueued: ");
			scanf("%d",&val);
			Enqueue(val);
		}else if(ch==2){
			Dequeue();
		}else if(ch == 3){
			display();
		}else{
			printf("Thank u inka chusidhi chalu dengey");
			break;
		}
	}
	
}
