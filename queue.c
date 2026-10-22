#include <stdio.h>
# define MAX 5
int queue[MAX];
int front=-1,rear=-1;
void enqueue();
void dequeue();
void display();
void peek();
int main(void){
    int choice;
    do{
        printf("\n 1.Insert : ");
        printf("\n 2.Delete : ");
        printf("\n 3.Display : ");
        printf("\n 4.Peek : ");
        printf("\n 5.Exit : ");
        printf("\n Enter your choice : ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                peek();
                break;
            default :
                printf("Invalid choice\n");
                
        }
        while(choice != 4);
        return 0;
    }
}
    void enqueue(){
        int value;
        if(rear == MAX-1)
        {
            printf("queue overflow\n");
        }
        else{
            printf("Enter value : ");
            scanf("%d",&value);
                if(front == -1){
                    front = 0;
                    rear++;
                    queue[rear]=value;
                    printf("Inserted :%d\n",value);
                }
        }
    }


    void dequeue(){
        if(front == -1||front>rear)
        {
            printf("queue underflow\n");
        }
        else{
            printf("Deleted:%d\n",queue[front]);
            front++;
            if(front>rear){
                front=rear=-1;
            }
        }
    }

    void display(){
        int i;
        if (front == -1){
            printf("queue umderflow\n");

        }
        else{
            printf("queue elements : ");
            for(i=front;i<=rear;i++){
                printf("%d",queue[i]);
                printf("\n");
            }
        }
    }


    void peek(){
        if(front == -1||front > rear){
            printf("Queue underflow\n");
        }
        else{
            printf("the element is : %d\n",queue[front]);
        }
    }
