#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node *createTree()
{
    struct node *root, *temp, *newnode;
    struct node *queue[100];
    int front = 0, rear = 0, n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n <= 0)
        return NULL;

    printf("Enter root element: ");
    root = (struct node *)malloc(sizeof(struct node));
    scanf("%d", &root->data);

    root->left = NULL;
    root->right = NULL;

    queue[rear++] = root;

    for (i = 1; i < n; i++)
    {
        temp = queue[front++];

        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter element: ");
        scanf("%d", &newnode->data);

        newnode->left = NULL;
        newnode->right = NULL;

        if (temp->left == NULL)
            temp->left = newnode;
        else
            temp->right = newnode;

        queue[rear++] = newnode;
    }

    return root;
}

void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    struct node *root = NULL;
    int choice;

    do
    {
        printf("\n\n--- BINARY TREE MENU ---");
        printf("\n1. Create Binary Tree");
        printf("\n2. Preorder Traversal");
        printf("\n3. Inorder Traversal");
        printf("\n4. Postorder Traversal");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                root = createTree();
                printf("Binary Tree Created Successfully!");
                break;

            case 2:
                if (root == NULL)
                    printf("Tree is empty!");
                else
                {
                    printf("Preorder: ");
                    preorder(root);
                }
                break;

            case 3:
                if (root == NULL)
                    printf("Tree is empty!");
                else
                {
                    printf("Inorder: ");
                    inorder(root);
                }
                break;

            case 4:
                if (root == NULL)
                    printf("Tree is empty!");
                else
                {
                    printf("Postorder: ");
                    postorder(root);
                }
                break;

            case 5:
                printf("Exiting...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while (choice != 5);

    return 0;
}