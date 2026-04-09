#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev;
    struct node* next;
};

struct node *head=NULL;


void insertBegin()
{
    struct node *newnode,*temp;
    newnode=(struct node*)malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        printf("Malloc fails.\n");
        return; 
    }
    printf("Enter element:");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    newnode->prev=NULL;
    if(head==NULL)
    {
        head=newnode;
        newnode->next=head;
        head->prev=newnode;
    }
    else
    {
        temp=head;
        while(temp->next!=head)
            temp=temp->next;
            
        newnode->next=head;
        newnode->prev=temp;
        temp->next=newnode;
        head->prev=newnode;
        head=newnode;
    }
}


void insertEnd()
{
    struct node *newnode,*temp;
    newnode=(struct node*)malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        printf("Malloc fails.\n");
        return;
    }
    printf("Enter element:");
    scanf("%d",&newnode->data);
    if(head==NULL)
    {
        newnode->prev=newnode;
        newnode->prev=newnode;
        head=newnode;
    }
    else
    {
        temp=head;
        while(temp->next!=head)
            temp=temp->next;
        
        temp->next=newnode;
        newnode->prev=temp;
        newnode->next=head;
        head->prev=newnode;
    }
}


void insertAtPosition()
{
    struct node *newnode,*temp,*temp1;
    int pos;
    newnode=(struct node*)malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        printf("Malloc fails.\n");
        return;
    }
    printf("Enter position:");
    scanf("%d",&pos);
    if(pos < 1){
        printf("Invalid position.\n");
        return;
    }

    if(pos==1)
    {
        insertBegin();
        return;
    }
    printf("Enter element:");
    scanf("%d",&newnode->data);
    // if(head==NULL)
    // {
    //     newnode->prev=NULL;
    //     newnode->prev=NULL;
    //     head=newnode;
    // }
    temp=head;
    for(int i=1;i<pos-1;i++){

        temp=temp->next;
    }
    // if (temp1 == NULL) { // If position is out of bounds
    //     printf("Position out of bounds.\n");
    //     return;
    // }
    newnode->next=temp->next;
    temp->next->prev=newnode;
    temp->next=newnode;
    newnode->prev=temp;

}

void deleteBegin()
{
    struct node *ptr,*temp;  //*temp --->travers pointer
    if(head == NULL)
    {
        printf("The linked list is empty.\n");
        return;
    }
    
    ptr=head;
    printf("Delete data=%d\n",ptr->data);
    if(ptr->next == head) // only one node
        head = NULL;

    else
    {
        temp=head;
    while(temp->next!=head){
        temp=temp->next;

    }
         head=head->next;
        temp->next=head;
        head->prev=temp;
    }
    free(ptr);
}

void deleteEnd()
{
    struct node *ptr,*temp;
    if(head == NULL)
    {
        printf("The linked list is empty.\n");
        return;
    }

    temp=head;
    if(temp->next == head) //only one node
    {
        printf("Delete data=%d\n",temp->data);
        head = NULL;
        free(temp);
        return;
    }

    while(temp->next!=head)
    {
        ptr=temp;
        temp=temp->next;
    }
    printf("Delete data=%d\n",temp->data);
    ptr->next=head;
    head->prev=ptr;
    free(temp);
}

void deleteAtPosition()   // function to delete at a specified position in a doubly linked list
{
    struct node *temp, *ptr;
    int pos;
    
    if (head == NULL) {
        printf("The linked list is empty.\n");
        return;
    }
    
    printf("Enter position: ");
    scanf("%d", &pos);
    
    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }
    
    // If the node to delete is the first node
    if (pos == 1) {
        deleteBegin();
        return;
    }

    temp = head;
    for (int i = 1; i < pos && temp != NULL; i++) {
        ptr = temp;
        temp = temp->next;
    }
    
    if (temp == NULL) { // Position out of bounds
        printf("Position out of bounds.\n");
        return;
    }
    
    // Link previous node to the next node of the node to be deleted
    ptr->next = temp->next;
    
    if (temp->next != head) { // Update the previous link of the next node if it exists
        temp->next->prev = ptr;
    }
    
    printf("Deleted Element: %d\n", temp->data);
    free(temp);
}

void display(){
    if(head == NULL){
        printf("The linked list is empty.\n");
        return;
    }
    struct node* temp = head;
    printf("The doubly circular linked list is:");
   do{
        printf("%d ",temp->data);
        temp=temp->next;
    }while(temp!=head);
    printf("\n");
}



int main() {
    int choice, data, position;

    while (1) {
        printf("\nMenu driver :\n");
        printf("1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Insert at position\n");
        printf("4. Delete from beginning\n");
        printf("5. Delete from end\n");
        printf("6. Delete at position\n");
        printf("7. Display list\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insertBegin();
                break;
            case 2:
                insertEnd();
                break;
            case 3:
                insertAtPosition();
                break;
            case 4:
                deleteBegin();
                break;
            case 5:
                deleteEnd();
                break;
            case 6:
                deleteAtPosition();
                break;
            case 7:
                display();
                break;
            case 8:
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}