#include <stdio.h>
#include <stdlib.h>
#define MAX 50

// part A 

int stack[100], choice, n, top, x, i;

void push(void);
void pop(void);
void display(void);

int main()
{
    top = -1;

    printf("\nEnter the size of STACK [MAX=100]: ");
    scanf("%d", &n);

    printf("\n\tSTACK OPERATIONS USING ARRAY");
    printf("\n\t----------------------------");
    printf("\n\t1. PUSH");
    printf("\n\t2. POP");
    printf("\n\t3. DISPLAY");
    printf("\n\t4. EXIT");

    do
    {
        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("\n\tEXIT POINT");
                break;

            default:
                printf("\n\tPlease enter a valid choice (1/2/3/4)");
        }

    } while (choice != 4);

    return 0;
}

void push()
{
    if (top >= n - 1)
    {
        printf("\n\tSTACK OVERFLOW");
    }
    else
    {
        printf("\nEnter a value to be pushed: ");
        scanf("%d", &x);

        top++;
        stack[top] = x;

        printf("\n\t%d pushed into the stack.", x);
    }
}

void pop()
{
    if (top <= -1)
    {
        printf("\n\tSTACK UNDERFLOW");
    }
    else
    {
        printf("\n\tThe popped element is %d", stack[top]);
        top--;
    }
}

void display()
{
    if (top >= 0)
    {
        printf("\n\nThe elements in STACK are:");

        for (i = top; i >= 0; i--)
        {
            printf("\n%d", stack[i]);
        }
    }
    else
    {
        printf("\n\tSTACK is empty");
    }
}

                                                      // PART B


void insert();
void deleteElement();
void display();

int queue_array[MAX];
int rear = -1;
int front = -1;

int main()
{
    int choice;

    while (1)
    {
        printf("1. Insert element to queue\n");
        printf("2. Delete element from queue\n");
        printf("3. Display all elements of queue\n");
        printf("4. Quit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                deleteElement();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(1);

            default:
                printf("Wrong choice\n");
        }
    }

    return 0;
}

void insert()
{
    int add_item;

    if (rear == MAX - 1)
    {
        printf("Queue Overflow\n");
    }
    else
    {
        if (front == -1)
        {
            /* If queue is initially empty */
            front = 0;
        }

        printf("Insert the element in queue: ");
        scanf("%d", &add_item);

        rear = rear + 1;
        queue_array[rear] = add_item;
    }
}

void deleteElement()
{
    if (front == -1 || front > rear)
    {
        printf("Queue Underflow\n");
        return;
    }
    else
    {
        printf("Element deleted from queue is: %d\n",
               queue_array[front]);

        front = front + 1;
    }
}

void display()
{
    int i;

    if (front == -1 || front > rear)
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("Queue is:\n");

        for (i = front; i <= rear; i++)
        {
            printf("%d ", queue_array[i]);
        }

        printf("\n");
    }
}