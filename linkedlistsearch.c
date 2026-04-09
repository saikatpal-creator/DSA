#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void createNode(int n){

    for(int i=0;i<n;i++){
        struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));   

        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &ptr->data);
        ptr->next = NULL;

        if(head == NULL){
            head = ptr;
        }
        else{
            struct Node* temp = head;
            while(temp->next != NULL){
                temp = temp->next;
            }
            temp->next = ptr;
        }
    }
}

int searching(int key){
    struct Node* temp = head;

    while(temp != NULL){
        if(key == temp->data){
            return temp->data;
        }
        temp = temp->next;
    }
    return -1;
}

int Rsearching(struct Node* head,int key){
    struct Node* temp = head;

        if(temp == 0)
            return 0;
        else{
            if(key == temp->data)
                return temp->data;
            else
                return Rsearching(temp->next,key);
        }
}

int main(){
    int n;   

    printf("Enter the number of nodes: ");
    scanf("%d",&n);

    int x = 5;

    createNode(n);

    int result = searching(x);
    // int result = Rsearching(head,x);
    

    if(result == -1){
        printf("\nThe key element is not found");
    }
    else{
        printf("\n%d is found",result);
    }

    return 0;
}