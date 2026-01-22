#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node*next;
};
struct node*createnode(int value){
	struct node*newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=value;
	newnode->next=NULL;
}
struct node*insert_at_begining(int value,struct node*head){
	struct node*newnode=createnode(value);
	newnode->next=head;
	return head;
}
struct node*insert_at_end(int value,struct node*head){
	struct node*newnode=createnode(value);
	if(head==NULL){
		head=newnode;
	}
	else{
		struct node*temp=head;
		while(temp->next){
			temp=temp->next;
		}
		temp->next=newnode;
	}
}
void display(struct node*head){
	struct node*temp=head;
	while(temp!=NULL){
	printf("%d ",temp->data);
	temp=temp->next;
	}
	printf("NULL");
}
int main(){
	struct node*head=NULL;
	insert_at_begining(10,head);
	insert_at_begining(20,head);
	insert_at_begining(30,head);
	display(head);
}










