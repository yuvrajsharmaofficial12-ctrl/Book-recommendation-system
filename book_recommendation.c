#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TITLE_SIZE 100
#define AUTHOR_SIZE 100
#define GENRE_SIZE 50

typedef struct {
    int id;
    char name[TITLE_SIZE];
    char author[AUTHOR_SIZE];
    char genre[GENRE_SIZE];
    float rating;
} Book;

typedef struct TreeNode {
    Book book;
    struct TreeNode *left;
    struct TreeNode *right;
} TreeNode;

typedef struct ListNode {
    Book book;
    struct ListNode *next;
} ListNode;

// Create a new node for the BST
TreeNode *createTreeNode(Book book) {
    TreeNode *node = malloc(sizeof(TreeNode));
    if (node == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    node->book = book;
    node->left = NULL;
    node->right = NULL;
    return node;
}

// Insert books into the BST according to their IDs
TreeNode *insertBook(TreeNode *root, Book book) {
    if (root == NULL)
        return createTreeNode(book);

    if (book.id < root->book.id)
        root->left = insertBook(root->left, book);
    else if (book.id > root->book.id)
        root->right = insertBook(root->right, book);

    return root;
}

// Display books using inorder traversal
void displayBooks(TreeNode *root) {
    if (root == NULL)
        return;

    displayBooks(root->left);

    printf("\nBook ID: %d\n", root->book.id);
    printf("Book Name: %s\n", root->book.name);
    printf("Author: %s\n", root->book.author);
    printf("Genre: %s\n", root->book.genre);
    printf("Rating: %.1f/5\n", root->book.rating);
    printf("--------------------------\n");

    displayBooks(root->right);
}

// Search for a book by title
// The BST is arranged by ID, so this checks both subtrees.
int searchBook(TreeNode *root, const char *name) {
    if (root == NULL)
        return 0;

    if (strcmp(root->book.name, name) == 0) {
        printf("\nBook Found!\n");
        printf("Name: %s\n", root->book.name);
        printf("Author: %s\n", root->book.author);
        printf("Genre: %s\n", root->book.genre);
        printf("Rating: %.1f/5\n", root->book.rating);
        return 1;
    }

    if (searchBook(root->left, name))
        return 1;

    return searchBook(root->right, name);
}

// Add a matching book to the recommendation linked list
void addRecommendation(ListNode **head, Book book) {
    ListNode *newNode = malloc(sizeof(ListNode));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->book = book;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    ListNode *temp = *head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

// Find books that match the selected genre
void recommendBooks(TreeNode *root, const char *genre, ListNode **head) {
    if (root == NULL)
        return;

    recommendBooks(root->left, genre, head);

    if (strcmp(root->book.genre, genre) == 0)
        addRecommendation(head, root->book);

    recommendBooks(root->right, genre, head);
}

// Bubble Sort: highest-rated recommendations come first
void sortBooks(ListNode *head) {
    if (head == NULL)
        return;

    int swapped;
    do {
        swapped = 0;
        ListNode *temp = head;

        while (temp->next != NULL) {
            if (temp->book.rating < temp->next->book.rating) {
                Book hold = temp->book;
                temp->book = temp->next->book;
                temp->next->book = hold;
                swapped = 1;
            }
            temp = temp->next;
        }
    } while (swapped);
}

// Display the recommended books
void showRecommendations(ListNode *head) {
    if (head == NULL) {
        printf("\nNo books found for this genre!\n");
        return;
    }

    printf("\n===== RECOMMENDED BOOKS =====\n");
    while (head != NULL) {
        printf("\nBook Name: %s\n", head->book.name);
        printf("Author: %s\n", head->book.author);
        printf("Genre: %s\n", head->book.genre);
        printf("Rating: %.1f/5\n", head->book.rating);
        printf("--------------------------\n");
        head = head->next;
    }
}

// Free all nodes in the recommendation list
void clearList(ListNode **head) {
    while (*head != NULL) {
        ListNode *temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}

// Free all nodes in the BST
void freeTree(TreeNode *root) {
    if (root == NULL)
        return;

    freeTree(root->left);
    freeTree(root->right);
    free(root);
}

// Read a line without keeping the newline character
void readLine(char text[], int size) {
    if (fgets(text, size, stdin) != NULL)
        text[strcspn(text, "\n")] = '\0';
}

int main(void) {
    TreeNode *root = NULL;
    ListNode *recommendationHead = NULL;

    Book books[10] = {
        {1, "The Alchemist", "Paulo Coelho", "Fiction", 4.8},
        {2, "Atomic Habits", "James Clear", "Self Help", 4.9},
        {3, "Harry Potter", "J.K. Rowling", "Fantasy", 4.7},
        {4, "Rich Dad Poor Dad", "Robert Kiyosaki", "Finance", 4.5},
        {5, "The Hobbit", "J.R.R. Tolkien", "Fantasy", 4.6},
        {6, "Think and Grow Rich", "Napoleon Hill", "Self Help", 4.4},
        {7, "The Psychology of Money", "Morgan Housel", "Finance", 4.9},
        {8, "Wings of Fire", "A.P.J. Abdul Kalam", "Biography", 4.8},
        {9, "The Fault in Our Stars", "John Green", "Fiction", 4.3},
        {10, "Ikigai", "Hector Garcia", "Self Help", 4.6}
    };

    // Add the sample books to the BST
    for (int i = 0; i < 10; i++)
        root = insertBook(root, books[i]);

    int choice;
    char input[TITLE_SIZE];

    do {
        printf("\n===== BOOK RECOMMENDATION SYSTEM =====\n");
        printf("1. Display All Books\n");
        printf("2. Search a Book\n");
        printf("3. Recommend Books\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (fgets(input, sizeof(input), stdin) == NULL)
            break;

        choice = atoi(input);

        switch (choice) {
            case 1:
                printf("\nAvailable Books:\n");
                displayBooks(root);
                break;

            case 2:
                printf("\nEnter book name: ");
                readLine(input, sizeof(input));
                if (!searchBook(root, input))
                    printf("\nBook not found!\n");
                break;

            case 3:
                printf("\nEnter your favourite genre ");
                printf("(Fiction/Self Help/Fantasy/Finance/Biography): ");
                readLine(input, sizeof(input));

                clearList(&recommendationHead);
                recommendBooks(root, input, &recommendationHead);
                sortBooks(recommendationHead);
                showRecommendations(recommendationHead);
                break;

            case 4:
                printf("\nThank you for using the system!\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    } while (choice != 4);

    clearList(&recommendationHead);
    freeTree(root);
    return 0;
}
