#include<stdio.h>
#define SIZE 6
int main(){

    int queue[SIZE],ch,front=-1,rear=-1,i,ele;
    do{
        printf("\nChoose from the menu\n");
        printf("1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        printf("Enter your choice : ");
        scanf("%d",&ch);
        switch(ch){
            case 1:
            if(rear==SIZE-1){
                printf("Queue overflow\n");
            }
            else{
                printf("Enter the element to insert : ");
                scanf("%d",&ele);
                if(front==-1 && rear==-1)
                  front++;
                rear++;
                queue[rear]=ele;
                printf("%d inserted at the rear of the queue\n",ele);
            }
            break;
            
            case 2:
            if(front==-1 && rear==-1){
                printf("Queue underflow\n");
            }
            else{
                printf("%d is deleted\n",queue[front++]);
                if(front>rear){
                    front=rear=-1;
                }
            }
            break;

            case 3:
            if(front==-1 && rear==-1){
                printf("Queue is empty\n");
            }
            else{
                printf("The queue contains :");
                for(i=front;i<=rear;i++)
                    printf("%d ",queue[i]);
            }
            break;

            case 4:
            printf("THANK YOU\n");
            break;

            default:
            printf("Invalid choice\n");

        }
    }while(ch!=4);
    return 0;

}