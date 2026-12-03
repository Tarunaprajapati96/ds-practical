// 5.1 (a) Insert a node at the end of a Circular Linked List
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void insertEnd(int value) {
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;

    if (head == NULL) {
        head = newnode;
        newnode->next = head;
    } else {
        temp = head;

        while (temp->next != head)
            temp = temp->next;

        temp->next = newnode;
        newnode->next = head;
    }
}

void display() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty");
        return;
    }

    temp = head;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
}

int main() {
    int n, i, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter value: ");
        scanf("%d", &value);
        insertEnd(value);
    }

    printf("Circular Linked List: ");
    display();

    return 0;
}


// 5.1 (a) Insert at End
#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head=NULL,*temp,*newnode;
    int n,i;

    scanf("%d",&n);

    for(i=0;i<n;i++) {
        newnode=malloc(sizeof(struct node));
        scanf("%d",&newnode->data);
        newnode->next=head;

        if(head==NULL)
            head=newnode;
        else {
            temp=head;
            while(temp->next!=head)
                temp=temp->next;
            temp->next=newnode;
        }

        if(i==0) newnode->next=newnode;
    }

    temp=head;
    do {
        printf("%d ",temp->data);
        temp=temp->next;
    } while(temp!=head);

    return 0;
}


// 5.1 (b) Insert a node before specified position
#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head=NULL,*temp,*newnode;
    int n,i,pos;

    scanf("%d",&n);

    for(i=0;i<n;i++) {
        newnode=malloc(sizeof(struct node));
        scanf("%d",&newnode->data);
        if(head==NULL) {
            head=newnode;
            newnode->next=head;
        } else {
            temp=head;
            while(temp->next!=head)
                temp=temp->next;
            temp->next=newnode;
            newnode->next=head;
        }
    }

    scanf("%d",&pos);

    newnode=malloc(sizeof(struct node));
    scanf("%d",&newnode->data);

    if(pos==1) {
        temp=head;
        while(temp->next!=head)
            temp=temp->next;
        newnode->next=head;
        temp->next=newnode;
        head=newnode;
    } else {
        temp=head;
        for(i=1;i<pos-1;i++)
            temp=temp->next;
        newnode->next=temp->next;
        temp->next=newnode;
    }

    temp=head;
    do {
        printf("%d ",temp->data);
        temp=temp->next;
    } while(temp!=head);

    return 0;
}


// 5.1 (b) Insert a Node Before Specified Position
#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head=NULL,*temp,*newnode,*prev;
    int n,i,pos;

    printf("Enter number of nodes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++) {
        newnode=malloc(sizeof(struct node));
        scanf("%d",&newnode->data);

        if(head==NULL) {
            head=newnode;
            newnode->next=head;
        } else {
            temp=head;
            while(temp->next!=head)
                temp=temp->next;
            temp->next=newnode;
            newnode->next=head;
        }
    }

    printf("Enter position: ");
    scanf("%d",&pos);

    newnode=malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newnode->data);

    if(pos==1) {
        temp=head;
        while(temp->next!=head)
            temp=temp->next;
        newnode->next=head;
        temp->next=newnode;
        head=newnode;
    } else {
        temp=head;
        for(i=1;i<pos-1;i++)
            temp=temp->next;

        newnode->next=temp->next;
        temp->next=newnode;
    }

    printf("Circular Linked List: ");
    temp=head;
    do {
        printf("%d ",temp->data);
        temp=temp->next;
    } while(temp!=head);

    return 0;
}


// 5.1 (c) Delete the First Node
#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head=NULL,*temp,*newnode;
    int n,i;

    printf("Enter number of nodes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++) {
        newnode=malloc(sizeof(struct node));
        scanf("%d",&newnode->data);

        if(head==NULL) {
            head=newnode;
            newnode->next=head;
        } else {
            temp=head;
            while(temp->next!=head)
                temp=temp->next;
            temp->next=newnode;
            newnode->next=head;
        }
    }

    if(head==NULL)
        printf("List is empty");
    else if(head->next==head) {
        free(head);
        head=NULL;
    } else {
        temp=head;
        while(temp->next!=head)
            temp=temp->next;

        temp->next=head->next;
        free(head);
        head=temp->next;
    }

    printf("Circular Linked List: ");
    if(head!=NULL) {
        temp=head;
        do {
            printf("%d ",temp->data);
            temp=temp->next;
        } while(temp!=head);
    }

    return 0;
}


// 5.1 (c) Delete the First Node of Circular Linked List
#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head=NULL,*temp,*newnode;
    int n,i;

    printf("Enter number of nodes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++) {
        newnode=malloc(sizeof(struct node));
        scanf("%d",&newnode->data);

        if(head==NULL) {
            head=newnode;
            newnode->next=head;
        } else {
            temp=head;
            while(temp->next!=head)
                temp=temp->next;
            temp->next=newnode;
            newnode->next=head;
        }
    }

    if(head==NULL)
        printf("List is empty");
    else if(head->next==head) {
        free(head);
        head=NULL;
    } else {
        temp=head;
        while(temp->next!=head)
            temp=temp->next;

        temp->next=head->next;
        free(head);
        head=temp->next;
    }

    printf("Circular Linked List: ");
    if(head!=NULL) {
        temp=head;
        do {
            printf("%d ",temp->data);
            temp=temp->next;
        } while(temp!=head);
    }

    return 0;
}


// 5.1 (d) Delete a Node After Specified Position
#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head=NULL,*temp,*newnode,*del;
    int n,i,pos;

    printf("Enter number of nodes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++) {
        newnode=malloc(sizeof(struct node));
        scanf("%d",&newnode->data);

        if(head==NULL) {
            head=newnode;
            newnode->next=head;
        } else {
            temp=head;
            while(temp->next!=head)
                temp=temp->next;
            temp->next=newnode;
            newnode->next=head;
        }
    }

    printf("Enter position: ");
    scanf("%d",&pos);

    temp=head;
    for(i=1;i<pos;i++)
        temp=temp->next;

    del=temp->next;
    temp->next=del->next;
    free(del);

    printf("Circular Linked List: ");
    temp=head;
    do {
        printf("%d ",temp->data);
        temp=temp->next;
    } while(temp!=head);

    return 0;
}
