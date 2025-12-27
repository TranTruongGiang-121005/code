#include <stdio.h>
typedef struct{
    int data;
    int priority; 
}Element;
typedef struct{
    int size;
    Element data [100];
}Queue;

void init(Queue *q) {
    q->size = 0;
}

void enqueue(Queue *q, int data, int priority) {
    if(q->size >= 100) {
        printf("Queue is full\n");
        return;
    }
    Element newElement;
    newElement.data = data;
    newElement.priority = priority;
    
    int i = q->size - 1;
    while(i >= 0 && q->data[i].priority < priority) {
        q->data[i + 1] = q->data[i];
        i--;
    }
    q->data[i + 1] = newElement;
    q->size++;
}

void dequeue(Queue *q) {
    if(q->size <= 0) {
        printf("Queue is empty\n");
        return;
    }
    q->size--;
}


void display(Queue *q) {
    for(int i = 0; i < q->size; i++) {
        printf("Data: %d, Priority: %d\n", q->data[i].data, q->data[i].priority);
    }
}

int main(){
    Queue q;
    init(&q);
    enqueue(&q, 10, 1);
    enqueue(&q, 20, 2);
    enqueue(&q, 30, 3);
    display(&q);
    dequeue(&q);
    display(&q);
    return 0;
}