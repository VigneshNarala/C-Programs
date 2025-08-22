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
    node->data = 10;
    node->left = NULL;
    node->right = NULL;
    return node;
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
    printf("%d ",root->right->right->data);
}



