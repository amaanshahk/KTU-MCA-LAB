#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node *create(int val)
{
    struct node *new = malloc(sizeof(struct node));

    if(new == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }

    new->data = val;
    new->left = new->right = NULL;
    return new;
}

struct node *insert(struct node *root, int val)
{
    if(root == NULL)
        return create(val);

    if(val < root->data)
        root->left = insert(root->left, val);
    else if(val > root->data)
        root->right = insert(root->right, val);
    else
        printf("Element already exists\n");

    return root;
}

struct node *delete(struct node *root, int val)
{
    struct node *temp;

    if(root == NULL)
    {
        printf("Element not found\n");
        return NULL;
    }

    if(val < root->data)
        root->left = delete(root->left, val);
    else if(val > root->data)
        root->right = delete(root->right, val);
    else
    {
        if(root->left == NULL)
        {
            temp = root->right;
            free(root);
            return temp;
        }

        if(root->right == NULL)
        {
            temp = root->left;
            free(root);
            return temp;
        }

        temp = root->right;

        while(temp->left != NULL)
            temp = temp->left;

        root->data = temp->data;
        root->right = delete(root->right, temp->data);
    }

    return root;
}

struct node *search(struct node *root, int val)
{
    if(root == NULL || root->data == val)
        return root;

    if(val < root->data)
        return search(root->left, val);

    return search(root->right, val);
}

void inorder(struct node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root)
{
    if(root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root)
{
    if(root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    struct node *root = NULL;
    int ch, val;

    do
    {
        printf("\n1.Insert\n2.Delete\n3.Search");
        printf("\n4.Inorder\n5.Preorder\n6.Postorder");
        printf("\n7.Exit\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                printf("Enter element: ");
                scanf("%d", &val);
                root = insert(root, val);
                break;

            case 2:
                printf("Enter element to delete: ");
                scanf("%d", &val);
                root = delete(root, val);
                break;

            case 3:
                printf("Enter element to search: ");
                scanf("%d", &val);

                if(search(root, val) != NULL)
                    printf("Element found\n");
                else
                    printf("Element not found\n");
                break;

            case 4:
                inorder(root);
                printf("\n");
                break;

            case 5:
                preorder(root);
                printf("\n");
                break;

            case 6:
                postorder(root);
                printf("\n");
                break;

            case 7:
                break;

            default:
                printf("Invalid choice\n");
        }
    } while(ch != 7);

    return 0;
}
