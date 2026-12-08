#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

int main()
{
    struct node *head = NULL, *p, *temp;
    int ch;

    do {
        printf("\n1.Insert at beginning\n2.Insert at end\n");
        printf("3.Delete at beginning\n4.Delete at end\n5.Display\n6.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
        case 1:
            p = malloc(sizeof(struct node));
            printf("Enter data: ");
            scanf("%d", &p->data);
            p->prev = NULL;
            p->next = head;
            if (head != NULL) head->prev = p;
            head = p;
            break;

        case 2:
            p = malloc(sizeof(struct node));
            printf("Enter data: ");
            scanf("%d", &p->data);
            p->next = NULL;
            if (head == NULL) {
                p->prev = NULL;
                head = p;
            }
            else {
                temp = head;
                while (temp->next != NULL) temp = temp->next;
                temp->next = p;
                p->prev = temp;
            }
            break;

        case 3:
            if (head == NULL) printf("List is empty\n");
            else {
                temp = head;
                head = head->next;
                if (head != NULL) head->prev = NULL;
                free(temp);
            }
            break;

        case 4:
            if (head == NULL) printf("List is empty\n");
            else if (head->next == NULL) {
                free(head);
                head = NULL;
            }
            else {
                temp = head;
                while (temp->next != NULL) temp = temp->next;
                temp->prev->next = NULL;
                free(temp);
            }
            break;

        case 5:
            if (head == NULL) printf("List is empty\n");
            else {
                temp = head;
                while (temp != NULL) {
                    printf("%d ", temp->data);
                    temp = temp->next;
                }
                printf("\n");
            }
            break;

        case 6:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid choice\n");
        }
    }
    while (ch != 6);

    return 0;
}
