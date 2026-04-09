// // #include<stdio.h>
// // #include<stdlib.h>
// // #include<math.h>
// // struct node{
// //     int coef;
// //     int expo;
// //     struct node * next;
// // };
// // struct node * poly=NULL;
// // void creatnode(){
// //     struct node *t,*last;
// //     int terms,expo,coef;
// //     printf("number");
// //     scanf("%d",&terms);
// //     for(int i=0;i<terms;i++){
// //         t=(struct node *)malloc(sizeof(struct node ));
// //         printf("enter expoand coef");
// //         scanf("%d%d",&coef,&expo);
// //         t->coef=coef;
// //         t->expo=expo;
// //         t->next=NULL;
// //         if(poly==NULL)
// //         {
// //             poly=last=t;

// //         }
// //         else{
// //             last->next=t;
// //             last=t;
// //         }

// //         }
// // }
// // int evalute()
// // {
// //     int x;
// //     int result=0;
// //     printf("enter x");
// //     scanf("%d",&x);
// //     struct node * temp=poly;
// //     while(temp!=NULL){
// //         result+=temp->coef*pow(x,temp->expo);
// //         temp=temp->next;
// //     }
// //     return result;

// // }
// // void display(){
// //     struct node * temp=poly;
// //     while(temp->next!=NULL){
// //         printf("%dx^%d+",temp->coef,temp->expo);
// //         temp=temp->next;
// //     }
// //     printf("%dx^%d",temp->coef,temp->expo);
    

// // }
// // int main(){
// //     int sum;
// //     creatnode();
// //     printf("node is");
// //     display();
// //      sum=evalute();
// //     printf("%d",sum);
// //     return 0;
// // }
// #include<stdio.h>
// #include<string.h>
// #define MAX 20
// int evalute(char * exp){
//     int top=-1;
//     int stack[MAX];
//     void push(int data){
//         if(top==MAX-1){
//             printf("full");
//             return;
//         }
//         top=top+1;
//         stack[top]=data;

//     }
//      int pop( ){
//         if(top==-1){
//             printf("empty");
//             return -1;
//         }
        
//         return stack[top--];

//     }
//     for(int i=0;exp[i]!='\0';i++){
//         if(exp[i]>='0' && exp[i]<='9'){
//             push(exp[i]-'0');
//         }
//         else if(exp[i]=='+' ||exp[i]=='-' ||exp[i]=='*' ||exp[i]=='/' ){
//             int val2=pop();
//             int val1=pop();
//             switch(exp[i]){
//                 case '+' :
//                     push(val1+val2);
//                     break;
//                 case '-':
//                     push(val1-val2);
//                     break;
//                 case '*' :
//                     push(val1*val2);
//                     break;
//                 case '/' :
//                     push(val1/val2);
//                     break;




    
//             }
//         }

//     }
//     return pop();
// }
// int main(){
//     char exp[MAX];
//     scanf("%s",exp);
//     int result=evalute(exp);
//     printf("%d",result);
//     return 0;
// }

#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node* next;
    struct Node* prev;
};

struct Node* head = NULL;

void insertAtBeginning(int data){
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;

    if(head == NULL){
        ptr->next = ptr;
        ptr->prev = ptr;
        head = ptr;
    }
    else{
        struct Node* tail = head->prev;

        ptr->next = head;
        ptr->prev = tail;
        tail->next = ptr;
        head->prev = ptr;
        head = ptr;
    }
}

void insertAtEnd(int data){
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;

    if(head == NULL){
        ptr->next = ptr;
        ptr->prev = ptr;
        head = ptr;
    }
    else{
        struct Node* tail = head->prev;

        ptr->next = head;
        ptr->prev = tail;
        tail->next = ptr;
        head->prev = ptr;
    }
}

void insertAtPosition(int data, int position){
    if(position < 1){
        printf("Invalid position.\n");
        return;
    }

    if(position == 1){
        insertAtBeginning(data);
        return;
    }

    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;

    struct Node* temp = head;
    for(int i=1;i<position - 1 && temp->next != head;i++){
        temp = temp->next;
    }

    ptr->next = temp->next;
    ptr->prev = temp;
    temp->next = ptr;

    if(ptr->next != head){
        ptr->next->prev = ptr;
    }
    else{
        head->prev = ptr;
    }
}

void deleteFromBeginning(){
    if(head == NULL){
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = head;
    if(head->next == head){
        head = NULL;
        free(temp);
    }
    else{
        struct Node* tail = head->prev;
        head = head->next;
        tail->next = head;
        head->prev = tail;
        free(temp);
    }
}

void deleteFromEnd(){
    if(head == NULL){
        printf("List is empty.\n");
        return;
    }

    struct Node* tail = head->prev;
    if(tail == head){
        head = NULL;
        free(tail);
    }
    else{
        struct Node* temp1 = tail->prev;
        temp1->next = head;
        head->prev = temp1;
        free(tail);
    }
}

void deleteAtPosition(int position){
    if(position < 1){
        printf("Invalid position.\n");
        return;
    }

    if(position == 1){
        deleteFromBeginning();
        return;
    }

    struct Node* temp = head;
    struct Node* temp1;
    for(int i=1;i<=position-1 && temp->next != head;i++){
        temp1 = temp;
        temp = temp->next;
    }

    if(temp == head){
        printf("Invalid position.\n");
        return;
    }

    temp1->next = temp->next;
    if(temp->next != head){
        temp->next->prev = temp1;
    }
    free(temp);
}

void displayList(){
    if(head == NULL){
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = head;
    printf("\nThe Doubly Circular Linked List is:\n");
    do{
        printf("%d ", temp->data);
        temp = temp->next;
    }while (temp != head);
    printf("\n");
}

int main(){
    int choice, data, position;

    while(1){
        printf("\nMenu:\n");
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

        switch(choice){
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                insertAtBeginning(data);
                break;
            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                insertAtEnd(data);
                break;
            case 3:
                printf("Enter data and position: ");
                scanf("%d %d", &data, &position);
                insertAtPosition(data, position);
                break;
            case 4:
                deleteFromBeginning();
                break;
            case 5:
                deleteFromEnd();
                break;
            case 6:
                printf("Enter position: ");
                scanf("%d", &position);
                deleteAtPosition(position);
                break;
            case 7:
                displayList();
                break;
            case 8:
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}