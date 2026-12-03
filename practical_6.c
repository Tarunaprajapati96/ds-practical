// 6.1 Create a Binary Search Tree

#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *left,*right;
};

struct node* insert(struct node *root,int value) {
    if(root==NULL) {
        root=malloc(sizeof(struct node));
        root->data=value;
        root->left=root->right=NULL;
    }
    else if(value<root->data)
        root->left=insert(root->left,value);
    else
        root->right=insert(root->right,value);

    return root;
}

void inorder(struct node *root) {
    if(root!=NULL) {
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

int main() {
    struct node *root=NULL;
    int n,i,value;

    printf("Enter number of nodes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++) {
        scanf("%d",&value);
        root=insert(root,value);
    }

    printf("Binary Search Tree: ");
    inorder(root);

    return 0;
}


// 6.2 Implement Recursive Tree Traversals: In-order, Pre-order and Post-order


#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *left,*right;
};

struct node* create(int x) {
    struct node *newnode=malloc(sizeof(struct node));
    newnode->data=x;
    newnode->left=newnode->right=NULL;
    return newnode;
}

struct node* insert(struct node *root,int x) {
    if(root==NULL) return create(x);

    if(x<root->data)
        root->left=insert(root->left,x);
    else
        root->right=insert(root->right,x);

    return root;
}

void inorder(struct node *root) {
    if(root!=NULL) {
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root) {
    if(root!=NULL) {
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root) {
    if(root!=NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}

int main() {
    struct node *root=NULL;
    int n,x,i;

    printf("Enter number of nodes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++) {
        scanf("%d",&x);
        root=insert(root,x);
    }

    printf("Inorder: ");
    inorder(root);

    printf("\nPreorder: ");
    preorder(root);

    printf("\nPostorder: ");
    postorder(root);

    return 0;
}
