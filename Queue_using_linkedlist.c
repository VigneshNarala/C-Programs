#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *next;
};
typedef struct node Node;
 Node *head = NULL;
    Node *tail = NULL;
int q[101],front=0,rear =0,size,s=0;
void get_s (){
    printf("%d\n",s);
}
void get_front(){
    if(head == NULL && tail == NULL){
        printf("Queue is empty\n");
    }else{
        printf("Front is %d\n",head->data);
    }
}void get_rear(){
     if(head == NULL && tail == NULL){
        printf("Queue is empty\n");
    }else{
        printf("Rear is %d\n",tail->data);
}
}
void enqueue(int val){
Node *newnode = (Node*)malloc(sizeof(Node));
     newnode->data = val;
     newnode->next = NULL;
   if(head == NULL && tail == NULL){
       head = newnode;
       tail = newnode;
       return;
   }
   tail->next=newnode;
   tail = newnode;
   s++;
}
void dequeue(){
    if(head == NULL && tail == NULL){
        printf("No Nodes to delete\n");
    }else if(head == NULL){
      Node *del = head;
       head = NULL;
       tail = NULL;
       free(del);
    }else {
        Node *temp = head;
        head = head->next;
        free(temp);
    }
    s--;
}
void display(){
    if(head == NULL && tail == NULL){
       printf("No Nodes to display\n");
    }else{
        Node *temp = head;
      while(temp!=NULL){
        printf("%d ",temp->data);
        temp = temp->next;
      }
      printf("\n");
    }
}
int main (){
  int ch;
  printf("Enter the size of Queue:");
  scanf("%d",&size);
    while(1){
            printf("Enter\n1.Enqueue\n2.Dequeue\n3.display\n4.Gets Front\n5.Gets Rear\n6.Gets S\nBYE_BYE");
            scanf("%d",&ch);
            if(ch==1){
              int val;
            printf("Enter the value to be insterted at tail:");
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
                get_s();
            }else{
                break;
            }
    }
}