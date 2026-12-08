#include<stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};
struct Node *top=NULL;
struct Node *temp;

void push(){
   
    struct Node *newNode;
    newNode=malloc(sizeof(struct Node));
        printf("Enter number to be inserted : ");
        scanf("%d",&newNode->data);
        newNode->next=NULL;
        if(top==NULL)
        {
            top=newNode;
        }
        else
        {
            temp=top;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            temp->next=newNode;
        }

}
    
void pop(){
    struct Node *val;
    if(top==NULL)
                {
                    printf("Stack is empty\n");
                }
                else if(top->next==NULL)
                {
                    val=top;
                    free(top);
                    top=NULL;
                }
                else
                {
                    temp=top;
                    while(temp->next->next!=NULL)
                    {
                        temp=temp->next;
                    }
                    val=temp->next;
                    free(temp->next);
                    temp->next=NULL;
                }
            printf("%d is deleted\n",val->data);
                
}
void display(){
    temp=top;
    if(temp==NULL)
    {
        printf("List is empty\n");
    }
    while(temp!=NULL)
    {
        printf("Data = %d\n",temp->data);
        temp=temp->next;
}
}
int main()
{
    int ch;
    do{
        printf("\nSTACK OPERATIONS\n1.Push\n2.Pop\n3.Display\n4.Exit\n");
    printf("Enter your choice :");
    scanf("%d",&ch);
    
        switch(ch){
            case 1:
                  push();
                  break;
            case 2:
                  pop();
                  break;
            case 3:
                  display();
                  break;
            case 4:
                  printf("THANK YOU");
                  return 0;
                  break;
            default :
                  printf("Invalid choice");      
        }

    }while(1);

}
