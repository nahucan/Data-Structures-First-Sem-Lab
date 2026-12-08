#include<stdio.h>
#include<stdlib.h>
int insert(int *a,int n){
    int k,pos,i;

    printf("Enter the element to be inserted:");
    scanf("%d",&k);
    printf("Enter the position of the element to be inserted:");
    scanf("%d",&pos);

    if(pos<1||pos>n+1){
        printf("Invalid position");
        return n;
    }
    else{
        for(i=n-1;i>=pos-1;i--)
        *(a+i+1)=*(a+i);
        *(a+pos-1)=k;
    return n+1;
    }
}
int delete(int *a,int n){
    int pos,i;

    printf("Enter the position of the element to be deleted:");
    scanf("%d",&pos);

    if(pos<1||pos>n){
        printf("Invalid position");
        return n;
    }
    else{
        for(i=pos-1;i<n-1;i--){
            *(a+i)=*(a+i+1);
            return n-1;
        }
    }
}
void display(int *a,int n){
    printf("Elements: ");
    for(int i=0;i<n;i++){
        printf("%d ",*(a+i));
    }        
}
void search(int *a,int n){
    int flag=0,i,k;
    printf("Enter the element to be searched:");
    scanf("%d",&k);
    for(int i=0;i<n;i++){
      if(*(a+i)==k){
        printf("Element %d found at position %d",k,i+1);
        flag=1;
        break;
      }}
      if(flag==0){
        printf("Element not found");
      }
}
int main()
{
    int a[10],ch,n=0;

    while(1){
    printf("\n----------Array Operations-----------");
    printf("\n1.Insertion\n2.Deletion\n3.Display\n4.Search\n5.Exit");
    printf("\nEnter your choice\n");
    scanf("%d",&ch);
    switch(ch){
        case 1: n=insert(a,n);
                break;
        case 2: n=delete(a,n);
                 break;
        case 3: display(a,n);
                break;
        case 4: search(a,n);
                break;
        case 5: exit(0);
        default : printf("Invalid input!!");
    }
}
    return 0;
}