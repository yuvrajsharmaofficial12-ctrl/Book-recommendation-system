
#include <iostream>
#include <string>
using namespace std;

// Structure to store book details
struct Book {
    int id;
    string name;
    string author;
    string genre;
    float rating;
};

// BST node
struct Node {
    Book b;
    Node* left;
    Node* right;
};

// Create a new BST node
Node* createNode(Book b) {
    Node* newNode = new Node();
    newNode->b = b;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Insert book into BST
Node* insertBook(Node* root, Book b) {
    if (root == NULL) {
        return createNode(b);
    }

    if (b.id < root->b.id) {
        root->left = insertBook(root->left, b);
    }
    else if (b.id > root->b.id) {
        root->right = insertBook(root->right, b);
    }

    return root;
}

// Display all books using inorder traversal
void displayBooks(Node* root) {
    if (root == NULL) {
        return;
    }

    displayBooks(root->left);

    cout << "\nBook ID: " << root->b.id;
    cout << "\nBook Name: " << root->b.name;
    cout << "\nAuthor: " << root->b.author;
    cout << "\nGenre: " << root->b.genre;
    cout << "\nRating: " << root->b.rating << "/5";
    cout << "\n--------------------------";

    displayBooks(root->right);
}

// Search book by title
bool searchBook(Node* root, string name) {
    if (root == NULL) {
        return false;
    }

    if (root->b.name == name) {
        cout << "\nBook Found!";
        cout << "\nName: " << root->b.name;
        cout << "\nAuthor: " << root->b.author;
        cout << "\nGenre: " << root->b.genre;
        cout << "\nRating: " << root->b.rating << "/5\n";
        return true;
    }

    if (searchBook(root->left, name)) {
        return true;
    }

    return searchBook(root->right, name);
}

// Linked List for recommendations
struct List {
    Book b;
    List* next;
};

List* head = NULL;

// Add book to recommendation list
void addRecommendation(Book b) {
    List* newNode = new List();
    newNode->b = b;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    List* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Find books of selected genre
void recommendBooks(Node* root, string genre) {
    if (root == NULL) {
        return;
    }

    recommendBooks(root->left, genre);

    if (root->b.genre == genre) {
        addRecommendation(root->b);
    }

    recommendBooks(root->right, genre);
}

// Sort recommendations by rating using Bubble Sort
void sortBooks() {
    if (head == NULL) {
        return;
    }

    List* temp;
    bool swapped;

    do {
        swapped = false;
        temp = head;

        while (temp->next != NULL) {
            if (temp->b.rating < temp->next->b.rating) {
                Book t = temp->b;
                temp->b = temp->next->b;
                temp->next->b = t;

                swapped = true;
            }

            temp = temp->next;
        }

    } while (swapped);
}

// Display recommended books
void showRecommendations() {
    if (head == NULL) {
        cout << "\nNo books found for this genre!\n";
        return;
    }

    cout << "\n===== RECOMMENDED BOOKS =====\n";

    List* temp = head;

    while (temp != NULL) {
        cout << "\nBook Name: " << temp->b.name;
        cout << "\nAuthor: " << temp->b.author;
        cout << "\nGenre: " << temp->b.genre;
        cout << "\nRating: " << temp->b.rating << "/5";
        cout << "\n--------------------------";

        temp = temp->next;
    }
}

// Delete old recommendation list
void clearList() {
    while (head != NULL) {
        List* temp = head;
        head = head->next;
        delete temp;
    }
}

// Main function
int main() {

    Node* root = NULL;

    // Adding some books to the system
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

    // Insert all books into BST
    for (int i = 0; i < 10; i++) {
        root = insertBook(root, books[i]);
    }

    int choice;
    string name, genre;

    do {
        cout << "\n\n===== BOOK RECOMMENDATION SYSTEM =====";
        cout << "\n1. Display All Books";
        cout << "\n2. Search a Book";
        cout << "\n3. Recommend Books";
        cout << "\n4. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        cin.ignore(10000, '\n');

        switch (choice) {

            case 1:
                cout << "\nAvailable Books:\n";
                displayBooks(root);
                break;

            case 2:
                cout << "\nEnter book name: ";
                getline(cin, name);

                if (!searchBook(root, name)) {
                    cout << "\nBook not found!\n";
                }
                break;

            case 3:
                cout << "\nEnter your favourite genre: ";
                getline(cin, genre);

                clearList();

                recommendBooks(root, genre);
                sortBooks();
                showRecommendations();
                break;

            case 4:
                cout << "\nThank you for using the system!";
                break;

            default:
                cout << "\nInvalid choice! Please try again.";
        }

    } while (choice != 4);

    clearList();

    return 0;
}

