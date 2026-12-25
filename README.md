# Library Management Mini System

A menu-driven C program that manages the books of a small library using structures and arrays of structures.

Mini project for 26GE005 Problem Solving Using C, Bannari Amman Institute of Technology (2026–27, Semester I).

## Features

- Add a book, with a check for duplicate IDs
- Display all books
- Search for a book by ID
- Issue a book when a copy is available
- Return an issued book

## Requirements

GCC (MinGW on Windows) or any standard C compiler.

## How to run

```bash
gcc library_management.c -o library_management
./library_management
```

On Windows, run `library_management.exe` instead of the second command. You can also open the file in Code::Blocks and choose Build and run.

## Limitations

- Holds up to 100 books
- Data is lost when the program closes
- Book titles and author names must be single words
- Enter numbers when asked for an ID, a choice or a number of copies

## Screenshots

### Adding books
![Adding books](screenshots/01_add_books.jpeg)

### Displaying books
![Displaying books](screenshots/02_display_books.jpeg)

### Searching and issuing
![Searching and issuing](screenshots/03_search_and_issue.jpeg)

### Returning and exiting
![Returning and exiting](screenshots/04_return_and_exit.jpeg)

### Invalid choice
![Invalid choice](screenshots/05_invalid_choice.jpeg)

## Team

| Member | Work done |
|---|---|
| Aishwarya M | Program design and structure definition |
| Brindha M | Add, display and search functions |
| Anusri S | Issue/return functions, testing and report preparation |

Course faculty: Chozharajan P
