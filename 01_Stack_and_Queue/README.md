# PROGRAM 1: STACK IMPLEMENTATION USING ARRAY

## 1. Problem Statement
Write a C program to implement a Stack using an array and perform the following operations:
- Push (Insertion)
- Pop (Deletion)
- Display

The stack follows the LIFO (Last In, First Out) principle.

## 2. Algorithm

1. Start.
2. Declare an array of size 5 and initialize `top = -1`.
3. Display the menu: Push, Pop, Display and Exit.
4. Read the user's choice.
5. If the choice is Push:
   - Check whether the stack is full.
   - If full, display Stack Overflow.
   - Otherwise, read the value and insert it into the stack.
6. If the choice is Pop:
   - Check whether the stack is empty.
   - If empty, display Stack Underflow.
   - Otherwise, delete the top element and decrease top.
7. If the choice is Display:
   - Check whether the stack is empty.
   - Otherwise, display all elements from top to bottom.
8. If the choice is Exit, terminate the program.
9. Repeat the operations until Exit is selected.
10. Stop.

## 3. Sample Input

```text
1
10
1
20
1
30
3
2
4
```

## 4. Sample Output

```text
1. Push
2. Pop
3. Display
4. Exit
Enter your choice: 1
Enter value: 10
Element inserted successfully

Enter your choice: 1
Enter value: 20
Element inserted successfully

Enter your choice: 1
Enter value: 30
Element inserted successfully

Enter your choice: 3
Stack elements are:
30
20
10

Enter your choice: 2
Deleted element: 30
```

## 5. Test Cases

| Test Case | Input / Operation | Expected Result |
|---|---|---|
| 1 | Push 10 | Element inserted successfully |
| 2 | Push 20 | Element inserted successfully |
| 3 | Display | 20, 10 |
| 4 | Pop | Deleted element: 20 |
| 5 | Pop on empty stack | Stack Underflow |
| 6 | Push more than 5 elements | Stack Overflow |
| 7 | Display empty stack | Stack is empty |
| 8 | Enter invalid choice | Invalid choice |

## 6. Time Complexity Analysis

- Push Operation: O(1)
- Pop Operation: O(1)
- Display Operation: O(n)

## 7. Space Complexity Analysis

O(n), where n is the maximum size of the stack.

Here, the stack size is 5.

## 8. Source Code

**File Name: stack.c**

```c
#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push()
{
    int value;

    if (top == MAX - 1)
    {
        printf("Stack Overflow\n");
    }
    else
    {
        printf("Enter value: ");
        scanf("%d", &value);
        top++;
        stack[top] = value;
        printf("Element inserted successfully\n");
    }
}

void pop()
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        printf("Deleted element: %d\n", stack[top]);
        top--;
    }
}

void display()
{
    int i;

    if (top == -1)
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("Stack elements are:\n");
        for (i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n1. Push\n2. Pop\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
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
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}


## 9. Result

Thus, the Stack operations Push, Pop and Display were successfully implemented using an array in C.








# PROGRAM 2: CIRCULAR QUEUE IMPLEMENTATION USING ARRAY

## 1. Problem Statement

Write a C program to implement a Circular Queue using an array and perform the following operations:
- Enqueue (Insertion)
- Dequeue (Deletion)
- Display

A Circular Queue is a linear data structure that follows the FIFO (First In, First Out) principle. The last position is connected back to the first position to make efficient use of memory.

## 2. Algorithm

1. Start the program.
2. Declare an array of size 5.
3. Initialize `front = -1` and `rear = -1`.
4. Display the menu with options Enqueue, Dequeue, Display and Exit.
5. Read the user's choice.
6. If Enqueue is selected:
   - Check whether the queue is full.
   - If full, display Queue Overflow.
   - Otherwise, insert the element into the queue.
   - Update the rear position circularly.
7. If Dequeue is selected:
   - Check whether the queue is empty.
   - If empty, display Queue Underflow.
   - Otherwise, delete the front element.
   - Update the front position.
8. If Display is selected:
   - Check whether the queue is empty.
   - Otherwise, display all elements in the queue.
9. If Exit is selected, terminate the program.
10. Repeat until the user chooses Exit.
11. Stop.

## 3. Sample Input

```text
1
10
1
20
1
30
3
2
3
4
```

## 4. Sample Output

```text
1. Enqueue
2. Dequeue
3. Display
4. Exit

Enter your choice: 1
Enter value: 10
Element inserted successfully

Enter your choice: 1
Enter value: 20
Element inserted successfully

Enter your choice: 1
Enter value: 30
Element inserted successfully

Enter your choice: 3
Queue elements are:
10
20
30

Enter your choice: 2
Deleted element: 10

Enter your choice: 3
Queue elements are:
20
30
```

## 5. Test Cases

| Test Case | Input / Operation | Expected Result |
|---|---|---|
| 1 | Enqueue 10 | Element inserted successfully |
| 2 | Enqueue 20 | Element inserted successfully |
| 3 | Display | 10, 20 |
| 4 | Dequeue | Deleted element: 10 |
| 5 | Dequeue on empty queue | Queue Underflow |
| 6 | Insert more than 5 elements | Queue Overflow |
| 7 | Display empty queue | Queue is empty |
| 8 | Enter invalid choice | Invalid choice |
| 9 | Dequeue and enqueue again | Circular reuse of empty position |

## 6. Time Complexity Analysis

- Enqueue Operation: O(1)
- Dequeue Operation: O(1)
- Display Operation: O(n)

## 7. Space Complexity Analysis

O(n), where n is the maximum size of the queue.

Here, the maximum queue size is 5.

## 8. Source Code

#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue()
{
    int value;

    if ((rear + 1) % MAX == front)
    {
        printf("Queue is Full\n");
    }
    else
    {
        printf("Enter value: ");
        scanf("%d", &value);

        if (front == -1)
            front = 0;

        rear = (rear + 1) % MAX;
        queue[rear] = value;

        printf("Element inserted successfully\n");
    }
}

void dequeue()
{
    if (front == -1)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Deleted element: %d\n", queue[front]);

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % MAX;
        }
    }
}

void display()
{
    int i;

    if (front == -1)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Queue elements are:\n");
        i = front;

        while (1)
        {
            printf("%d ", queue[i]);

            if (i == rear)
                break;

            i = (i + 1) % MAX;
        }

        printf("\n");
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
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
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}


## 9. Result

Thus, the Circular Queue operations Enqueue, Dequeue and Display are implemented using an array in C.
