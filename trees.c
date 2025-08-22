#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node  *left;
    struct node *right;
};
typedef struct node Treenode;
 Treenode *creatNewNode ( int val){
    Treenode *node = (Treenode*)malloc(sizeof(Treenode));
    node->data = val;
    node->left = NULL;
    node->right = NULL;
    return node;
}
 void preorder(Treenode *root){
      if(root != NULL){
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
void inorder(Treenode *root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}
void postorder(Treenode *root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}
void levelOrder( Treenode *root) {
        struct node *q[500];
        int front=0;
        int rear=0;
        q[rear++] = root;
        while (front != rear) {
                struct node *dn=q[front++];
                printf("%d ",dn->data);
                if(dn->left!=NULL){
                    q[rear++]=dn->left;
                }
                if(dn->right!=NULL){
                    q[rear++]=dn->right;
                }
                free(dn);
        }
}
int main (){
    Treenode *node1 = creatNewNode(10);
    Treenode *node2 = creatNewNode(20);
    Treenode *node3 = creatNewNode(30);
    Treenode *node4 = creatNewNode(40);
    Treenode *node5 = creatNewNode(50);
    Treenode *node6 = creatNewNode(60);
    Treenode *node7 = creatNewNode(70);
    node1->left = node2;
    node1->right = node3;
    node2->left = node4;
    node2->right = node5;
    node3->left = node6;
    node3->right = node7;
    Treenode *root = node1;
    preorder(root);
    printf("\n");
    inorder(root);
    printf("\n");
    postorder(root);
    printf("\n");
    levelOrder(root);
}


