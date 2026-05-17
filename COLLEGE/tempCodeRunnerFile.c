#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(int value) {
    if (rear == MAX - 1)
        printf("QUEUE IS FULL\n");
    else {
        if (front == -1)
            front = 0;
        rear++;
        queue[rear] = value;
        printf("INSERTED %d\n", value);
    }
}

void dequeue() {
    if (front == -1 || front > rear)
        printf("QUEUE IS EMPTY\n");
    else {
        printf("DELETED %d\n", queue[front]);
        front++;
    }
}

void peek() {
    if (front == -1 || front > rear)
        printf("QUEUE IS EMPTY \n");
    else
        printf("FRONT ELEMENT OF THE QUEUE IS %d\n", queue[front]);
}

int isEmpty() {
    return (front == -1 || front > rear);
}

int isFull() {
    return rear == MAX - 1;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    dequeue();
    peek();
    dequeue();
    dequeue();
    dequeue(); 

    return 0;
}
