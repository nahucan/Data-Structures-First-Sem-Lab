#include<stdio.h>
#define MAX 6
int stack[MAX];
int top=-1;
void push(){
    int data;
    if(top==MAX-1){
        printf("Stack Overflow\n");
        return;
    }
    else{
        printf("Enter data : ");
        scanf("%d",&data);
        top+=1;
        stack[top]=data;
        return;
    }

}
    
void pop(){
    int val;
    if(top==-1){
        printf("Stack Underflow\n");
        return;
    }
    else{
        val=stack[top];
        top--;
        printf("%d is deleted \n",val);
    }
}
void display(){
    for(int i=0;i<=top;i++){
        printf("%d ",stack[i]);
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




