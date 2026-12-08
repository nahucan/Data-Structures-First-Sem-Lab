#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    int n,choice,i,pos,key,found;
    struct Node *head=NULL;
    struct Node *newNode;
    struct Node *temp,*temp1,*temp2;

    printf("Enter the number of nodes: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        newNode=malloc(sizeof(struct Node));
        printf("Enter number to be inserted : ");
        scanf("%d",&newNode->data);
        newNode->next=NULL;
        if(head==NULL)
        {
            head=newNode;
        }
        else
        {
            temp=head;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            temp->next=newNode;
        }
    }
    printf("The list is created\n");

    do
    {
        printf("\n1 To display list\n");
        printf("2 For insertion at heading\n");
        printf("3 For insertion at end\n");
        printf("4 For insertion at any position\n");
        printf("5 For deletion of first element\n");
        printf("6 For deletion of last element\n");
        printf("7 For deletion of element at any position\n");
        printf("8 Search an element=\n");
        printf("9 To exit\n");
        printf("\nEnter Choice :\n");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                temp=head;
                if(temp==NULL)
                {
                    printf("List is empty\n");
                }
                while(temp!=NULL)
                {
                    printf("Data = %d\n",temp->data);
                    temp=temp->next;
                }
                break;

            case 2:
                newNode=malloc(sizeof(struct Node));
                printf("Enter number to be inserted : ");
                scanf("%d",&newNode->data);
                newNode->next=head;
                head=newNode;
                break;

            case 3:
                newNode=malloc(sizeof(struct Node));
                printf("Enter number to be inserted : ");
                scanf("%d",&newNode->data);
                newNode->next=NULL;
                if(head==NULL)
                {
                    head=newNode;
                }
                else
                {
                    temp=head;
                    while(temp->next!=NULL)
                    {
                        temp=temp->next;
                    }
                    temp->next=newNode;
                }
                break;

            case 4:
                newNode=malloc(sizeof(struct Node));
                printf("Enter position: ");
                scanf("%d",&pos);
                if(pos==1)
                {
                    printf("Enter data:");
                    scanf("%d",&newNode->data);
                    newNode->next=head;
                    head=newNode;
                }
                else
                {
                    temp=head;
                    for(i=1;i<pos-1 && temp!=NULL;i++)
                    {
                        temp=temp->next;
                    }
                    if(temp==NULL)
                    {
                        printf("Invalid position\n");
                        free(newNode);
                    }
                    else
                    {
                        printf("Enter data:");
                        scanf("%d",&newNode->data);
                        temp1=temp->next;
                        temp->next=newNode;
                        newNode->next=temp1;
                    }
                }
                break;

            case 5:
                if(head==NULL)
                {
                    printf("List is empty\n");
                }
                else
                {
                    temp2=head;
                    head=head->next;
                    free(temp2);
                }
                break;

            case 6:
                if(head==NULL)
                {
                    printf("List is empty\n");
                }
                else if(head->next==NULL)
                {
                    free(head);
                    head=NULL;
                }
                else
                {
                    temp=head;
                    while(temp->next->next!=NULL)
                    {
                        temp=temp->next;
                    }
                    free(temp->next);
                    temp->next=NULL;
                }
                break;

            case 7:
                printf("Enter position: ");
                scanf("%d",&pos);
                if(head==NULL)
                {
                    printf("List is empty\n");
                }
                else if(pos==1)
                {
                    temp2=head;
                    head=head->next;
                    free(temp2);
                }
                else
                {
                    temp=head;
                    for(i=1;i<pos-1 && temp->next!=NULL;i++)
                    {
                        temp=temp->next;
                    }
                    if(temp->next==NULL)
                    {
                        printf("Invalid position\n");
                    }
                    else
                    {
                        temp1=temp->next;
                        temp->next=temp1->next;
                        free(temp1);
                    }
                }
                break;

            case 8:
                printf("Enter element to search: ");
                scanf("%d",&key);
                temp=head;
                pos=1;
                found=0;
                while(temp!=NULL)
                {
                    if(temp->data==key)
                    {
                        printf("Element %d found at position %d\n",key,pos);
                        found=1;
                        break;
                    }
                    temp=temp->next;
                    pos++;
                }
                if(found==0)
                {
                    printf("Element %d not found\n",key);
                }
                break;

            case 9:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }
    } while(choice!=9);

    return 0;
}