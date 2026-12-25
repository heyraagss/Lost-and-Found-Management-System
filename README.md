# Lost and Found Management System

A console-based Lost and Found Management System developed using the C programming language. This project helps users record lost and found items and identify possible matches based on item names and categories.

## Project Overview

The system allows users to add lost items, register found items, view recorded items, and automatically check whether a found item matches an existing lost item.

## Features

- **Add Lost Item:** Record the name, category, location, and day of a lost item.
- **Add Found Item:** Register details of items that have been found.
- **Automatic Matching:** Compare found items with lost items using their names and categories.
- **Display Lost Items:** View all currently recorded lost items.
- **Display Found Items:** View all recorded found items.
- **Remove Matched Items:** Automatically remove a matched item from the lost items list.

## Technologies Used

- Programming Language: C
- Compiler: GCC (or any compatible C compiler)
- Interface: Command Line Interface (CLI)

## Programming Concepts Used

- Structures (`struct`)
- Arrays
- Functions
- Pointers
- Loops and Conditional Statements
- String Handling (`strcmp`, `fgets`, `strcspn`)
- Array Element Shifting

## How to Run

1. Clone this repository:

   `git clone https://github.com/heyraagss/Lost-and-Found-Management-System.git`

2. Open the project folder.

3. Compile the program:

   `gcc MAIN.c -o main`

4. Run the program:

   `main.exe` (Windows)

## Project Limitations

- Data is stored temporarily in arrays and is not saved after the program exits.
- Item matching requires an exact match of both name and category.
- The system supports a maximum of 50 lost items and 50 found items.

## Project Information

- **Project:** Lost and Found Management System
- **Language:** C
- **Academic Level:** 1st Semester Project
- **Developer:** Ragini Sawlani

---

This project was developed as part of my programming learning journey to practice fundamental C programming concepts and problem-solving skills.
