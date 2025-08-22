#include<stdio.h>
#include<stdlib.h>
#include<math.h>
struct node {
    int data;
    struct node  *left;
    struct node *right;
};
typedef struct node Treenode;
void preorder(Treenode *root){
      if(root != NULL){
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
int main (){
    int levels;
    printf("Enter the numbers of levels: ");
    scanf("%d",&levels);
    int no_of_nodes = (int)pow(2,levels)-1;
    Treenode *nodes[no_of_nodes];
    for(int i=0;i<no_of_nodes;i++){
        printf("Index: %d\nEnter\n1.Node\n2.NULL\n",i);
        int ch;
        scanf("%d",&ch);
        if(ch==1){
            int val;
            printf("Enter a value for the node: ");
            scanf("%d",&val);
            Treenode *newnode = (Treenode*)malloc(sizeof(Treenode));
             newnode->data = val;
             newnode->left = NULL;
             newnode->right = NULL;
             nodes[i] = newnode;
        }else{
            nodes[i] = NULL;
        }
    }
     for(int i=0;i<no_of_nodes/2;i++){
        if(nodes[i] != NULL){
            nodes[i]->left = nodes[2*i + 1];
            nodes[i]->right = nodes[2*i + 2];
        }
    }
    Treenode *root = nodes[0];
    preorder(root);
}