#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct node {
    int coefficient;
    int exponent;
    struct node *next;
};
struct node *Poly= NULL;
void createnode() {
  
    struct node  *last , *t;
   
    int numTerms, coeff, exp;

    printf("Enter the number of terms: ");
    scanf("%d", &numTerms);

    for (int i = 0; i < numTerms; i++) {
        printf("Enter coefficient and exponent for term %d: ", i + 1);
        scanf("%d %d", &coeff, &exp);

        t = (struct node *)malloc(sizeof(struct node));
        t->coefficient = coeff;
        t->exponent = exp;
        t->next = NULL;

        if (Poly == NULL) {
            Poly = last = t;
        } else {
            last->next = t;
            last = t;
        }
    }

   
}
int evaluatenode() {
    int x;
    int result = 0;
    printf("Enter the value of x: ");
    scanf("%d",&x);
    struct node *temp;
    temp=Poly;

    while (temp != NULL) {
        result += temp->coefficient * pow(x, temp->exponent);
        temp = temp->next;
    }

    return result;
}
// void printnode(struct node *Poly) {
//     struct node *temp;
//     temp=Poly;
//     while (temp->next != NULL) {
//         if (Poly->coefficient != 0) {
//             printf("%d x^%d ", Poly->coefficient, Poly->exponent);
//             if (Poly->next != NULL && Poly->next->coefficient > 0) {
//                 printf("+ ");
//             }
//         }
//         Poly = Poly->next;
//     }
//     printf("\n");
// }
void printnode() {
    struct node *temp;
    temp=Poly;
    while (temp->next != NULL) {
      
        printf("%d x^%d+ ", temp->coefficient, temp->exponent);
        temp = temp->next;
          }
          printf("%d x^%d ", temp->coefficient, temp->exponent);
          printf("\n");
        
    }
    
int main() {
  
    int  result;

    createnode();

   // Print the first node
    printf("The node is: ");
    printnode();
  

    // Evaluate the first node at a given value
    // printf("Enter the value of x: ");
    // scanf("%d", &x);
    result = evaluatenode();
    printf("result %d\n",  result);

   

    // You can create a second node and perform operations here if needed

    return 0;
}