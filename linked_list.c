#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* first = NULL;
struct node* last = NULL;

void create();
void display();
void insert();
void deleteNode();
void search();
int countNodes();

int main() {
    int ch;
    while (1) {
        printf("\n1. Create\n2. Display\n3. Insert\n4. Delete\n5. Search\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                create();
                break;
            case 2:
                display();
                break;
            case 3:
                insert();
                break;
            case 4:
                deleteNode();
                break;
            case 5:
                search();
                break;
            case 6:
                exit(0);  // Exit the program
            default:
                printf("Invalid choice, please try again.\n");
        }
    }
    return 0;
}

// Function to create a new node and add it to the linked list
void create() {
    int d;
    struct node* newnode = (struct node*) malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &d);

    newnode->data = d;
    newnode->next = NULL;

    if (first == NULL) {
        first = last = newnode;
    } else {
        last->next = newnode;
        last = newnode;
    }
    printf("Node added successfully!\n");
}

// Function to display the linked list
void display() {
    if (first == NULL) {
        printf("List is empty!\n");
        return;
    }

    struct node* temp = first;
    printf("The linked list is: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Function to insert a node at a specified position (beginning, end, or a specific position)
void insert() {
    int pos, data, i = 1;
    struct node* newnode = (struct node*) malloc(sizeof(struct node));
    
    if (newnode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter data to insert: ");
    scanf("%d", &data);
    newnode->data = data;
    newnode->next = NULL;

    printf("Enter position to insert at: ");
    scanf("%d", &pos);

    // If inserting at the beginning
    if (pos == 1) {
        newnode->next = first;
        first = newnode;
        printf("Node inserted at the beginning!\n");
        return;
    }

    struct node* temp = first;

    // Traverse to the (position-1)th node
    while (temp != NULL && i < pos - 1) {
        temp = temp->next;
        i++;
    }

    // If the position is out of bounds
    if (temp == NULL) {
        printf("Position is out of bounds!\n");
        free(newnode);
        return;
    }

    // Insert the node at the specified position
    newnode->next = temp->next;
    temp->next = newnode;
    printf("Node inserted at position %d!\n", pos);
}

// Function to delete a node by its value
void deleteNode() {
    int key;
    struct node *temp = first, *prev = NULL;

    if (first == NULL) {
        printf("List is empty! Cannot delete.\n");
        return;
    }

    printf("Enter value to delete: ");
    scanf("%d", &key);

    // If the node to be deleted is the first node
    if (temp != NULL && temp->data == key) {
        first = temp->next;
        free(temp);
        printf("Node with value %d deleted!\n", key);
        return;
    }

    // Search for the node to be deleted
    while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }

    // If the key was not found
    if (temp == NULL) {
        printf("Node with value %d not found!\n", key);
        return;
    }

    // Unlink the node from the list
    prev->next = temp->next;
    free(temp);
    printf("Node with value %d deleted!\n", key);
}

// Function to search for a node by its value
void search() {
    int key;
    struct node* temp = first;
    int found = 0;

    if (first == NULL) {
        printf("List is empty!\n");
        return;
    }

    printf("Enter value to search: ");
    scanf("%d", &key);

    // Traverse the list to search for the node
    while (temp != NULL) {
        if (temp->data == key) {
            printf("Node with value %d found!\n", key);
            found = 1;
            break;
        }
        temp = temp->next;
    }

    if (!found) {
        printf("Node with value %d not found.\n", key);
    }
}

