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

| Test Case   | Input / Operation | Expected Result |
|             |                                     |
| 1 | Push 10 | Element inserted successfully       |
| 2 | Push 20 | Element inserted successfully       |
| 3 | Display | 20, 10                              |
| 4 | Pop | Deleted element: 20                     |
| 5 | Pop on empty stack | Stack Underflow          |
| 6 | Push more than 5 elements | Stack Overflow    |
| 7 | Display empty stack | Stack is empty          |
| 8 | Enter invalid choice | Invalid choice         |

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
