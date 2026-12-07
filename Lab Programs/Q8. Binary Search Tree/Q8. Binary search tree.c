#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* left;
    struct node* right;
};

typedef struct node* Node;
Node root = NULL;

void insert_data(int data) {
    Node temp = (Node)malloc(sizeof(struct node));
    if (temp == NULL) return;
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;

    if (root == NULL) {
        root = temp;
        return;
    }

    Node cur = root;
    while (cur != NULL) {
        if (data < cur->data) {
            if (cur->left == NULL) {
                cur->left = temp;
                return;
            }
            cur = cur->left;
        } else if (data > cur->data) {
            if (cur->right == NULL) {
                cur->right = temp;
                return;
            }
            cur = cur->right;
        } else {
            free(temp);
            return;
        }
    }
}

void inorder(Node root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(Node root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(Node root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main(void) {
    int listdata[] = {50, 70, 60, 20, 90, 10, 40, 100};
    printf("Data sequence: ");
    for (int i = 0; i < 8; i++) {
        printf("%d ", listdata[i]);
        insert_data(listdata[i]);
    }

    printf("\nPreorder:\n");
    if (root == NULL) printf("Empty tree");
    else preorder(root);

    printf("\nInorder:\n");
    if (root == NULL) printf("Empty tree");
    else inorder(root);

    printf("\nPostorder:\n");
    if (root == NULL) printf("Empty tree");
    else postorder(root);

    printf("\n");
    return 0;
}
