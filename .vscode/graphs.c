#include<stdio.h>
#include<stdlib.h>
#define table_size 10
struct Node{
    int data;   
 struct Node *next;
};
typedef struct Node node;
struct graphs{
    struct Node *head[table_size];
};
node *create_a_node(int val){
    node *newnode = (node*)malloc(sizeof(node));
    newnode->data = val;
    newnode->next = NULL;
    return newnode;
}
void insert(struct graphs *Graph,int u,node *V){
     node *temp = Graph->head[u];
     while(temp!=NULL){
        temp = temp->next;
     }
    temp = V;
}
void create_a_graph(int n,int e){
    struct graphs *graph = (struct graphs *)malloc(sizeof(struct graphs));
    for(int i=0;i<e;i++){
        int u,v;
        scanf("%d%d",&u,&v);
        node *U = create_a_node(u);
        node *V = create_a_node(v);
        insert (graph,u,V);
        insert(graph,v,U);
    }
}
int main (){
    int n,e;
    scanf("%d%d",&n,&e);
    create_a_graph(n,e);
}