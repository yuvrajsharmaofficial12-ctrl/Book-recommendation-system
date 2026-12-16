# Book Recommendation System (C)

## About the Project

The **Book Recommendation System** is a beginner-level project written in the C programming language. It demonstrates how Data Structures and Algorithms (DSA) can be used together in a simple application.

The program allows users to:
- Display all available books.
- Search for a book by its title.
- Get recommendations based on a selected genre.
- View matching books sorted from highest rating to lowest rating.

The project uses 10 sample books stored in the program. It does not need a database or external libraries.

## DSA Concepts Used

### 1. Binary Search Tree (BST)
Books are stored in a BST using their unique IDs. Smaller IDs go to the left and larger IDs go to the right. Inorder traversal displays the books in ID order.

### 2. Searching
The program searches for a book by title. Since the BST is arranged by ID rather than title, the search checks the nodes through tree traversal. Its worst-case time complexity is O(n).

### 3. Linked List
A singly linked list stores the books that match the genre selected by the user. Each node contains a book and a pointer to the next node.

### 4. Sorting
Bubble Sort arranges recommended books by rating in descending order, so the highest-rated book appears first.

## Features

1. Display all books.
2. Search for a book by its exact title.
3. Recommend books based on genre.
4. Sort recommendations by rating.
5. Exit the program.

## Available Genres

- Fiction
- Self Help
- Fantasy
- Finance
- Biography

Enter the genre with the same spelling and capitalization shown above. Book-title searching also requires the exact title and capitalization.

## Requirements

- A C compiler, such as GCC or MinGW.
- A code editor or IDE, such as VS Code, Code::Blocks, or Dev-C++.

The program uses standard C headers: `stdio.h`, `stdlib.h`, and `string.h`.

## How to Compile and Run

Save the source code as `book_recommendation.c`.

Compile using GCC:

```bash
gcc book_recommendation.c -o book
```

Run on Windows:

```bash
book.exe
```

Run on Linux or macOS:

```bash
./book
```

## Main Menu

```text
===== BOOK RECOMMENDATION SYSTEM =====
1. Display All Books
2. Search a Book
3. Recommend Books
4. Exit
Enter your choice:
```

Enter the number of the option you want to use.

## Example Recommendation

If the user selects option `3` and enters `Fantasy`, the program displays:

```text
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

The books are shown from highest rating to lowest rating.

## Time Complexity

Let `n` be the total number of books and `k` be the number of books matching the selected genre.

| Operation | Time Complexity |
|---|---|
| BST insertion | O(log n) average, O(n) worst |
| Display all books | O(n) |
| Search by title | O(n) |
| Find books by genre | O(n) |
| Bubble Sort recommendations | O(k²) worst |
| Add one book to the end of the linked list | O(k) |

The BST is not self-balancing, so its performance depends on the order in which books are inserted.

## Limitations

- The program uses a fixed set of 10 sample books.
- Users cannot add or remove books through the menu.
- Searching requires the exact book title.
- Genre matching is case-sensitive.
- Recommendations are based on genre and rating, not machine learning or personal reading history.
- The BST is not self-balancing.

## Future Improvements

- Add options to insert and delete books.
- Make title and genre searching case-insensitive.
- Use file handling to save book details between runs.
- Add more books and genres.
- Recommend books using user ratings or reading preferences.

## Conclusion

The Book Recommendation System is a simple C project that demonstrates a Binary Search Tree, searching, a linked list, and Bubble Sort. It provides a basic way to search for books and receive genre-based recommendations sorted by rating. It also helps beginners understand how different DSA concepts can work together in one program.

---

**Project:** Book Recommendation System  
**Programming Language:** C  
**Subject:** Data Structures and Algorithms (DSA)  
**Level:** Beginner
