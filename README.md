# Personal Library & Book Tracker

## About the Project

The Personal Library & Book Tracker is a C++ program designed to help readers organize and keep track of their personal book collections.

If you enjoy reading, it can be easy to lose track of which books you own, which ones you want to read next, or which ones you have already finished. This program aims to make managing a personal library easier by keeping all book information organized in one place.

Users will be able to add and remove books, search by title or author, organize books by genre, track their reading progress, and view their reading history. The program will also save book information to a text file so users can close the program and continue where they left off.

## Main Features

- **Add Books:** Add books to the library with information such as title, author, genre, and reading status.
- **Remove Books:** Remove books from the collection using their unique book ID.
- **Search Books:** Find books by their ID, title, or author.
- **Reading List:** Keep track of books you want to read, are currently reading, or have completed.
- **Reading History:** View books that have already been finished.
- **Organize by Genre:** Browse books by genres such as fantasy, romance, mystery, and science fiction.
- **Undo Actions:** Undo certain recent actions, such as adding or removing a book.
- **Book Recommendations:** Find other books that share similar genres.
- **Save and Load:** Save book information in a text file and load it again when the program starts.

## Data Structures

This project will use the data structures covered in CS 210 to organize information and make different features work. Each structure will have a specific purpose in the program.

### 1. List

The list will store the books in the user's personal library. Each book will contain information such as its ID, title, author, genre, and reading status. It will allow users to add, remove, and display books in their collection.

### 2. Stack

The stack will keep track of the user's most recent actions. It will follow the Last In, First Out (LIFO) rule, meaning the most recent action will be the first one available to undo. For example, if a user accidentally removes a book, they can use the undo feature to restore it.

### 3. Queue

The queue will organize the user's reading wishlist. It will follow the First In, First Out (FIFO) rule, meaning the first book added to the reading queue will be the first one selected as the next book to read.

### 4. Hash Table

The hash table will help users find books quickly. It will connect a book's unique ID to its stored information, allowing the program to search for a specific book without having to go through the entire collection.

### 5. Tree

A binary search tree will organize book genres alphabetically. Each genre will be stored as a node, making it easier to browse and find books belonging to a particular category.

### 6. Graph

The graph will represent connections between books that share similar genres. Each book will be represented as a vertex, and edges will connect books that have something in common. These connections can be used to suggest other books the user might enjoy.

## Technologies planned

- C++
- C++17
- Standard Template Library (STL)
- File handling for saving and loading book information

## Expected Outcome

The goal of this project is to create a simple and useful way to manage a personal book collection. By combining the data structures learned in CS 210, the program will make it easier to organize books, keep track of reading progress, search for specific titles, and discover books with similar genres.

The project will also provide practice applying data structures to a real-world problem instead of using them only in separate examples.

## Current Project Status

This project is currently in its initial development stage. The repository will first include the basic class structure and a working program scaffold. Additional features and data structure implementations will be added as development continues.

---

**AI Disclosure:** ChatGPT was used to help organize the planned data structures and structure of project.
