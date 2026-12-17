#include <stdio.h>
int size=5;
int queue[5];
int front=-1;
int rear=-1;

void enqueue(int value){
  if(rear==size-1){
    printf("Queue Overflow!!!\n");
    return;
  }

  if(front==-1){
    front++;
  }
  rear++;
  queue[rear]=value;

  printf("Added %d to the queue.\n", value);
}

void dequeue(){
  if(front==-1){
    printf("Queue Underflow!!!\n");
    return;
  }

  int value=queue[front];
  front++;

  if(front>rear){
    front=-1;
    rear=-1;
  }

  printf("Removed %d from the queue\n", value);
}

void display(){
  if(front==-1){
    printf("Queue is empty!!!\n");
    return;
  }

  for(int i=front;i<=rear;i++){
    printf("%d ", queue[i]);
  }
  printf("\n");
}


int main(){
  printf("Queue operations:::\n");
  printf("1.Enqueue\n");
  printf("2.Dequeue\n");
  printf("3.Display\n");
  printf("4.Kill program\n");

  int choice;
  while(1){
    printf("Enter choice: ");
    scanf("%d",&choice);

    if(choice==1){
      printf("Enter number to enqueue: ");
      int temp;
      scanf("%d",&temp);
      enqueue(temp);
    }

    else if(choice==2){
      dequeue();
    }

    else if(choice==3){
      display();
    }

    else if(choice==4){
      return 0;
    }

    else{
      printf("Enter a valid choice!\n");
    }
  }

}
