#include<stdio.h>
#include<stdlib.h>
int main(){
    struct node{
        int data;
        struct node *next;
    }*front=NULL,*rear=NULL,*temp,*p;
    int ch;
    do{
        printf("\nChoose from the menu\n");
        printf("1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        printf("Enter your choice : ");
        scanf("%d",&ch);
        
        switch(ch){
            case 1:
            p=malloc(sizeof(struct node));
            printf("Enter the data\n");
            scanf("%d",&p->data);
            p->next=NULL;
            if(front==NULL && rear==NULL){
                front=rear=p;
            }
            else{
                rear->next=p;
                rear=p;
            }
            printf("%d inserted at rear of the queue\n",rear->data);
            break;

            case 2:
            if(front==NULL && rear==NULL){
                printf("Queue underflow\n");
            }
            else{
                printf("%d deleted\n",front->data);
                temp=front;
                front=front->next;
                free(temp);
            }
            break;

            case 3:
            if(front==NULL && rear==NULL){
                printf("Queue is empty\n");
            }
            else{
                printf("The queue contains:\n");
                temp=front;
                while(temp!=NULL){
                    printf("%d ",temp->data);
                    temp=temp->next;
                }
                printf("Rear\n");
            }
            break;

            case 4:
            printf("THANK YOU");
            break;

            default:
            printf("Invalid choice");

        }
    }while(ch!=4);
    return 0;

}