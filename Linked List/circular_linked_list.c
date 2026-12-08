#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main()
{
    int n, choice, i, pos, key, found;
    struct Node *head = NULL, *newNode, *temp, *prev;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newNode = malloc(sizeof(struct Node));
        printf("Enter number to be inserted: ");
        scanf("%d", &newNode->data);
        if (head == NULL) {
            head = newNode;
            newNode->next = head;
        }
        else {
            temp = head;
            while (temp->next != head) temp = temp->next;
            temp->next = newNode;
            newNode->next = head;
        }
    }
    printf("The list is created\n");

    do {
        printf("\n1 Display\n2 Insert at beginning\n3 Insert at end\n");
        printf("4 Insert at position\n5 Delete first\n6 Delete last\n");
        printf("7 Delete at position\n8 Search\n9 Exit\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            if (head == NULL) printf("List is empty\n");
            else {
                temp = head;
                do {
                    printf("Data = %d\n", temp->data);
                    temp = temp->next;
                } while (temp != head);
            }
            break;

        case 2:
            newNode = malloc(sizeof(struct Node));
            printf("Enter data: ");
            scanf("%d", &newNode->data);
            if (head == NULL) {
                head = newNode;
                newNode->next = head;
            }
            else {
                temp = head;
                while (temp->next != head) temp = temp->next;
                newNode->next = head;
                temp->next = newNode;
                head = newNode;
            }
            break;

        case 3:
            newNode = malloc(sizeof(struct Node));
            printf("Enter data: ");
            scanf("%d", &newNode->data);
            if (head == NULL) {
                head = newNode;
                newNode->next = head;
            }
            else {
                temp = head;
                while (temp->next != head) temp = temp->next;
                temp->next = newNode;
                newNode->next = head;
            }
            break;

        case 4:
            printf("Enter position: ");
            scanf("%d", &pos);
            if (pos < 1 || (head == NULL && pos != 1)) {
                printf("Invalid position\n");
                break;
            }
            newNode = malloc(sizeof(struct Node));
            if (pos == 1) {
                printf("Enter data: ");
                scanf("%d", &newNode->data);
                if (head == NULL) {
                    head = newNode;
                    newNode->next = head;
                }
                else {
                    temp = head;
                    while (temp->next != head) temp = temp->next;
                    newNode->next = head;
                    temp->next = newNode;
                    head = newNode;
                }
            }
            else {
                temp = head;
                for (i = 1; i < pos - 1 && temp->next != head; i++)
                    temp = temp->next;
                if (i != pos - 1) {
                    printf("Invalid position\n");
                    free(newNode);
                }
                else {
                    printf("Enter data: ");
                    scanf("%d", &newNode->data);
                    newNode->next = temp->next;
                    temp->next = newNode;
                }
            }
            break;

        case 5:
            if (head == NULL) printf("List is empty\n");
            else if (head->next == head) {
                free(head);
                head = NULL;
            }
            else {
                temp = head;
                while (temp->next != head) temp = temp->next;
                prev = head;
                head = head->next;
                temp->next = head;
                free(prev);
            }
            break;

        case 6:
            if (head == NULL) printf("List is empty\n");
            else if (head->next == head) {
                free(head);
                head = NULL;
            }
            else {
                temp = head;
                while (temp->next->next != head) temp = temp->next;
                free(temp->next);
                temp->next = head;
            }
            break;

        case 7:
            printf("Enter position: ");
            scanf("%d", &pos);
            if (head == NULL) printf("List is empty\n");
            else if (pos < 1) printf("Invalid position\n");
            else if (pos == 1) {
                if (head->next == head) {
                    free(head);
                    head = NULL;
                }
                else {
                    temp = head;
                    while (temp->next != head) temp = temp->next;
                    prev = head;
                    head = head->next;
                    temp->next = head;
                    free(prev);
                }
            }
            else {
                temp = head;
                for (i = 1; i < pos - 1 && temp->next != head; i++)
                    temp = temp->next;
                if (i != pos - 1 || temp->next == head)
                    printf("Invalid position\n");
                else {
                    prev = temp->next;
                    temp->next = prev->next;
                    free(prev);
                }
            }
            break;

        case 8:
            printf("Enter element to search: ");
            scanf("%d", &key);
            found = 0;
            if (head != NULL) {
                temp = head;
                pos = 1;
                do {
                    if (temp->data == key) {
                        printf("Element %d found at position %d\n", key, pos);
                        found = 1;
                        break;
                    }
                    temp = temp->next;
                    pos++;
                } while (temp != head);
            }
            if (!found) printf("Element %d not found\n", key);
            break;

        case 9:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid choice\n");
        }
    } while (choice != 9);

    return 0;
}
