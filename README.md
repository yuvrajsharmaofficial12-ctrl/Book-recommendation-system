# Book Recommendation System

## About the Project

The **Book Recommendation System** is a basic C++ project made using
Data Structures and Algorithms (DSA).

The program allows users to: - Display all available books. - Search for
a book by its title. - Get book recommendations based on a preferred
genre. - View recommended books sorted by their ratings.

This project is designed for beginners and demonstrates how different
data structures can be used together in a simple application.

## DSA Concepts Used

### 1. Binary Search Tree (BST)

A Binary Search Tree is used to store books. Each book is inserted into
the tree according to its unique ID.

-   Smaller IDs are placed in the left subtree.
-   Larger IDs are placed in the right subtree.
-   Inorder traversal is used to display all books.

### 2. Searching

The program searches for a book using its title. It checks the current
node and then searches through the left and right subtrees.

**Note:** This is a traversal-based search by title, not a BST search by
ID.

### 3. Linked List

A singly linked list stores the books that match the user's selected
genre. Each node contains the details of one recommended book and a
pointer to the next node.

### 4. Sorting

Bubble Sort is used to arrange the recommended books by rating, from
highest to lowest.

## Features

1.  **Display All Books:** Shows the details of every book stored in the
    BST.
2.  **Search a Book:** Finds a book by entering its exact title.
3.  **Recommend Books:** Displays books that match the selected genre.
4.  **Sort Recommendations:** Arranges matching books by rating in
    descending order.
5.  **Exit:** Closes the program.

## Book Genres

The sample data includes these genres:

-   Fiction
-   Self Help
-   Fantasy
-   Finance
-   Biography

Enter the genre with the same spelling and capitalization shown above.

## Requirements

-   A C++ compiler (such as GCC or MinGW).
-   A code editor or IDE, such as VS Code, Code::Blocks, or Dev-C++.

The program uses standard C++ libraries and does not require any
external packages.

## How to Run

### Using GCC

1.  Save the source code in a file named `book_recommendation.cpp`.
2.  Open a terminal in the folder containing the file.
3.  Compile the program:

``` bash
g++ book_recommendation.cpp -o book
```

4.  Run the program:

**Windows:**

``` bash
book.exe
```

**Linux / macOS:**

``` bash
./book
```

You can also open the source file in your C++ IDE, build it, and run it.

## Main Menu

When the program starts, the following menu is displayed:

``` text
===== BOOK RECOMMENDATION SYSTEM =====
1. Display All Books
2. Search a Book
3. Recommend Books
4. Exit
Enter your choice:
```

Choose an option by entering its number.

## Example: Getting Recommendations

If the user selects option `3` and enters `Fantasy`, the program
displays matching books, such as:

``` text
===== RECOMMENDED BOOKS =====

Book Name: Harry Potter
Author: J.K. Rowling
Genre: Fantasy
Rating: 4.7/5

Book Name: The Hobbit
Author: J.R.R. Tolkien
Genre: Fantasy
Rating: 4.6/5
```

The recommendations are displayed from the highest rating to the lowest
rating.

## Time Complexity

Let: - `n` = total number of books. - `k` = number of books matching the
selected genre.

  Operation                                    Time Complexity
  -------------------------------------------- ------------------------------
  BST insertion                                O(log n) average, O(n) worst
  Display all books                            O(n)
  Search by title                              O(n)
  Find books by genre                          O(n)
  Bubble Sort recommendations                  O(k²) worst
  Add one book to the end of the linked list   O(k)

## Limitations

-   The program uses a fixed set of sample books.
-   Users cannot add or remove books while the program is running.
-   Search requires the exact book title.
-   Genre matching is case-sensitive.
-   Recommendations are based on genre and rating, not on machine
    learning or personal reading history.
-   The BST is not self-balancing, so its performance depends on the
    order in which books are inserted.

## Future Improvements

The project can be improved by adding: - An option to add new books. -
An option to delete books. - Case-insensitive title and genre
searching. - File handling to save book details permanently. - More
genres and book information. - Recommendations based on user ratings or
reading preferences.

## Conclusion

The Book Recommendation System is a simple project that demonstrates the
use of a Binary Search Tree, searching, a linked list, and Bubble Sort
in C++.

It provides a basic way to find books by title and receive genre-based
recommendations sorted by rating. The project also helps beginners
understand how multiple DSA concepts can work together in one program.

------------------------------------------------------------------------

**Project:** Book Recommendation System\
**Language:** C++\
**Type:** Data Structures and Algorithms (DSA)\
**Level:** Beginner
