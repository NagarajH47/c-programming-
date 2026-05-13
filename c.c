#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node* cretenode(int data){
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;
    return newnode;
}
void insertAtend(struct node** head,int data){
    struct node* newnode=cretenode(data);
    if(*head==NULL){
        *head=newnode;
        return;
    }
}
struct node* temp=*head;
while(temp->next!=NULL){
    temp=temp->next;
}
temp->next=newnode;
}
void insertAtposition(struct node** head,int data,int position){
    struct node* newnode=cretenode(data);
    if(position==0){
        newnode->next=*head;
        *head=newnode;
        return;
    }
    struct node* temp=*head;
    for(int i=0;temp!=NULL&&i<position-1;i++){
        temp=temp->next;
    }    if(temp==NULL){
            printf("Position out of range\n");
            return;
        }
    newnode->next=temp->next;
    temp->next=newnode;
}
void deleteFromposition(struct node** head){
    if(*head==NULL)return;
    struct node* temp=*head;
    *head=(*head)->next;
    free(temp);
}
void deleteFromend(struct node** head){
    if(*head==NULL)return;
    if((*head)->next==NULL){
        free(*head);
        *head=NULL;
        return;
    }
    struct node* temp=*head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    free(temp->next);
    temp->next=NULL;
}
void deleteFromposition(struct node** head,int position){
    if(*head==NULL)return;
    struct node* temp=*head;
    if(position==0){
        *head=temp->next;
        free(temp);
        return;
    }
    for(int i=0;temp!=NULL&&i<position-1;i++){
        temp=temp->next;
    }
    if(temp==NULL||temp->next==NULL){
        printf("Position out of range\n");
        return;
    }
    struct node* next=temp->next->next;
    free(temp->next);
    temp->next=next;
    return;
}
struct node* next=temp->next->next;
free(temp->next);
temp->next=next;
}
void traverse(struct node* head){
    struct node* temp=head;
    while(temp!=NULL){
        printf("%d-> ",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
int search(struct node* head,int traget){
    struct node* temp=head;
    while(temp!=NULL){
        if(temp->data==traget)return 1;
        temp=temp->next;
    }
    return 0;
}
int main(){
    struct node* head=NULL;
    insertAtend(&head,10);
    insertAtend(&head,20);
    insertAtend(&head,30);
    traverse(head);
    insertAtbeginning(&head,5);
    traverse(head);
    insertAtposition(&head,25,2);
    traverse(head);
    deleteFrombeginning(&head);
    traverse(head);
    deleteFromend(&head);
    traverse(head);
    deleteFromposition(&head,1);
    traverse(head);
    printf("Search for 20: %d\n",search(head,20)?"yes":"no");
    printf("Search for 40: %d\n",search(head,40)?"yes":"no");
    return 0;
}