#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node*next;

};
typedef struct node*NODE;

NODE getnode(int item){
    NODE temp = (NODE)malloc(sizeof(struct node));

    if(temp == NULL){
        printf("Memory not available\n");
        exit(1);
    }

temp -> data = item;
temp -> next = NULL;
return temp;
}

NODE insert_front(NODE first,int item){
    NODE temp = getnode(item);
    temp -> next = first;
    return temp;
}
NODE delete_front(NODE first){
    NODE temp;
    if(first == NULL){
        printf("List is empty\n");
        return NULL;
    }
    temp = first;
    first -> next = first;
    print("Deleted element : %d\n",temp -> data);
    free(temp);
}
void display(NODE first){
    if(first == NULL){
        printf("List is empty\n");
        return;
    }
    printf("List : ");
    for( ;first!=NULL;first = first -> next)
        printf("%d",first -> data);
        printf("NULL\n");
}
int main(void){
    
        NODE first=NULL;
        int choice,item;
        do{
        printf("------Linked list Demo------");
        printf("1.INSERT AT FRONT");
        printf("2.DELETE AT FRONT");
        printf("3.DISPLAY");
        printf("Enter your choice");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("Enter the item:");
                scanf("%d",&item);
                first = insert_front(first,item);
                break;
            case 2:
                first = delete_front(first);
                break;
            case 3:
                display(first);
                break;
            case 4:
                print("Exiting program");
                break;
            default:
                printf("Invalid choice");

        }
    }
while(choice != 4);
return 0;
}





