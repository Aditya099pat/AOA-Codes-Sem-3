
#include <stdio.h>
#include <stdlib.h>
#define MAX 10

int queue[MAX], visits[MAX];
int front = -1;
int rear = -1;
int visits[MAX];
int i,j;

int isEmpty()
{
        return front == -1;
}

int isFull()
{
        return rear == MAX - 1;
}

void enqueue(int value)
{
        if (isFull())
        {
                printf("Queue overflow\n");
                return;
        }
        if (isEmpty())
        {
                front = 0;
        }
        queue[++rear] = value;
        printf("%d enqueued to the queue\n", value);
}

int dequeue()
{
        if (isEmpty())
        {
                printf("Queue underflow\n");
                return -1;
        }
        int value = queue[front];
        printf("%d has been dequeued from the queue\n",value);
        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front++;
        }
        return value;
}

void displayQueue()
{
        if (isEmpty())
        {
                printf("Queue is empty\n");
                return;
        }
        printf("Queue elements are: ");
        for (int i = front; i <= rear; i++)
        {
                printf("%d ", queue[i]);
        }
        printf("\n");
}

void bfs(){
        for(i=1; i<=n;i++){
                visits[i]=0;
        }
        visits[j] = 1;
        enqueue(j);
        while(isFull){
                dequeue();
                for()
        }



        }

void print_matrix(){
        int vertices = 5;
        int graph[MAX][MAX]={0};

    graph[1][2]=1;
    graph[1][3]=1;
    graph[2][4]=1;
    graph[2][5]=1;
    graph[3][4]=1;
    graph[3][5]=1;
    graph[2][1]=1;
    graph[3][1]=1;
    graph[4][2]=1;
    graph[5][2]=1;
    graph[4][3]=1;
    graph[5][3]=1;
            printf("The adjentacy matrix is:\n");
            for(i=1;i<=vertices;i++){
                for(j=1;j<=vertices;j++){
                    printf("%d", graph[i][j]);
                }
                printf("\n");
            }
        }

void main(){
    //int choice;
    print_matrix();
      /*  do{
                    printf("1.display adjacency matrix\n2.BFS\n3.DFS\n4.Exit\nEnter your choice: ");
                    scanf("%d", &choice);
                    switch(choice){
                            case 1: addvertex()
                                        break;
                            case 2: bfs();
                                        break;
                            case 3: dfs();
                                        break;
                            default: printf("Invalid input\n");
                                         break;
                    }
                    while(choice!=4)
        }
        enqueue(arr, n);
*/
}
