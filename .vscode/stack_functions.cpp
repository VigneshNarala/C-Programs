#include<stdio.h>
int st[1000];
int size;
int top = -1;
void push(int ele){
	//Overflow 
	if(top == size-1){
		printf("Stack is FULL\n");
	}else{
		st[++top] = ele; // == top++ ; next step == st[top] = ele;
	}
}
void pop(){
	//Underflow 
	if(top = -1){
		printf("Stack is Empty\n");
	}else{
		printf("Deleted element is : %d\n",st[top]);
		top--;
   }
}
void display(){
	if(top == -1){
		printf("Stack is Empty\n");
	}else{
	    for(int i=top;i>=0;i--){
	    	printf("%d ",st[i]);
		}
		printf("\n");
	}
}
void peak(){
	if(top == -1){
		printf("Stack is Empty\n");
	}else{
		printf("%d\n",st[top]);
	}
}
int main (){
	printf("Enter the size of stack:");
	scanf("%d",&size);
	int ch;
	while(1){
		printf("Enter \n1.PUSH\n2.POP\n3.Display\n.4Peak\nAny other to exit\n");
		scanf("%d",&ch);
		if(ch==1){
			//Push operation
			int ele;
			printf("Enter the Number to be pushed:");
			scanf("%d",&ele);
			push(ele);
		}else if(ch==2){
			pop();
		}else if(ch==3){
			display();
		}else if(ch==4){
			peak();
		}else{
			break;
		}
	}
}
