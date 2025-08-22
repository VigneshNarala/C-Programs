//Stack implementation using array
//array
#include<stdio.h>
int st[1000];
int size;
int top = -1;
void push(int ele){
	//overflow
	if(top==size-1){
		printf("Stack is full\n");
	}
	else{
		st[++top] = ele;
	}
}
void pop(){
	//underflow
	if(top==-1){
		printf("Stack is empty");
	}else{
		printf("deleted element is: %d\n",st[top]);
		top--;
	}
}
void display(){
	//underflow
	if(top==-1)printf("Stack is empty\n");
	else{
		for(int i=top;i>=0;i--){
			printf("%d ",st[i]);
		}
		printf("\n");
	}
}
void peak(){
	if(top==-1){
		printf("Stack is empty");
	}else{
		printf("%d",top);
	}
}
void is_empty(){
	if(top==-1){
		printf("STACK IS EMPTY");
	}
	else{
		printf("STACK IS NOT EMPTY");
	}
}
void is_full(){
	if(top==size-1){
		printf("STACK IS FULL");
	}else{
		printf("Stack is not Full");
	}
}
int main(){
	printf("Enter the size of the stack: ");
	scanf("%d",&size);
	int ch;
	while(1){
		printf("Enter\n1.PUSH\n2.POP\n3.Diaplay\n4.PEAk\n5.is empty\n6.is full\nany other to exit");
		scanf("%d",&ch);
		if(ch==1){
			//push
			int ele;
			printf("enter ab element to push: ");
			scanf("%d",&ele);
			push(ele);
		}else if(ch==2){
			//pop
			pop();
		}else if(ch==3){
			//display;
			display();
		}
		else if(ch==4){
			//peak
			peak();
		}
		else if(ch==5){
			is_empty();
		}
		else if(ch==6){
			is_full();
		}else{
			break;
		}
	}
}