#include <stdio.h>
#define MAX 5

int queue[MAX], front = -1, rear = -1;

void addJob()
{
    int job;

    if (rear == MAX - 1)
        printf("Queue Overflow!\n");
    else
    {
        printf("Enter Print Job ID: ");
        scanf("%d", &job);

        if (front == -1)
            front = 0;

        queue[++rear] = job;
        printf("Print job added successfully.\n");
    }
}

void processJob()
{
    if (front == -1 || front > rear)
        printf("Queue Underflow! No jobs to process.\n");
    else
    {
        printf("Processing Print Job: %d\n", queue[front]);
        front++;

        if (front > rear)
            front = rear = -1;
    }
}

void displayCount()
{
    if (front == -1)
        printf("Number of waiting jobs: 0\n");
    else
        printf("Number of waiting jobs: %d\n", rear - front + 1);
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- PRINTER QUEUE ---\n");
        printf("1. Add Print Job\n");
        printf("2. Process Print Job\n");
        printf("3. Display Waiting Jobs\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: addJob();
                    break;

            case 2: processJob();
                    break;

            case 3: displayCount();
                    break;

            case 4: return 0;

            default: printf("Invalid Choice!\n");
        }
    }
}