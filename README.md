# 🗄 MiniDBMS (C++)

A lightweight file-based Mini Database Management System built using C++ and Object-Oriented Programming principles.

This project simulates basic relational database operations using SQL-like commands and stores data in CSV files.

---

# 📌 Project Overview

MiniDBMS is a simplified database engine designed for academic purposes.  
It demonstrates core database concepts such as:

- Table creation
- Data insertion
- Data retrieval
- Conditional selection
- Data deletion
- File-based persistence

The system processes SQL-like commands using a custom-built parser and executes them through an object-oriented architecture.

---

# 🎯 Features

✅ CREATE TABLE  
✅ INSERT INTO  
✅ SELECT *  
✅ SELECT with WHERE condition  
✅ DELETE with WHERE condition  
✅ CSV file storage (persistent data)  
✅ Modular OOP architecture  
✅ Polymorphism using abstract base class  
✅ Smart pointers (std::unique_ptr)  
✅ C++17 compliant  

---

# 🏗 System Architecture

The project follows Object-Oriented Design:

### 🔹 Parser
- Parses SQL-like commands
- Converts input into Query objects

### 🔹 Abstract Query Class
- Base class for all query types
- Defines virtual execute() method

### 🔹 Derived Query Classes
- CreateTableQuery
- InsertQuery
- SelectQuery
- DeleteQuery

### 🔹 Database
- Acts as controller
- Delegates operations to Table objects

### 🔹 Table
- Handles file operations
- Performs row operations
- Manages CSV storage

---

# 📂 Project Structure

MiniDBMS/
│
├── main.cpp
├── Query.h
│
├── Parser.h
├── Parser.cpp
│
├── Database.h
├── Database.cpp
│
├── Table.h
├── Table.cpp
│
├── CreateTableQuery.h
├── CreateTableQuery.cpp
│
├── InsertQuery.h
├── InsertQuery.cpp
│
├── SelectQuery.h
├── SelectQuery.cpp
│
├── DeleteQuery.h
├── DeleteQuery.cpp
│
└── README.md


---

# ⚙️ How It Works

1. User enters SQL-like command.
2. Parser processes input.
3. Corresponding Query object is created.
4. Query executes via polymorphism.
5. Database delegates work to Table.
6. Table performs file-based operations.

Each table is stored as:



The first row contains column headers.

---

# 🖥 Requirements

- C++17 compatible compiler
- g++ (recommended)
- Git (optional, for version control)

---

# 🔧 Compilation Instructions

Navigate to project directory:



Compile using:

g++ main.cpp Database.cpp Parser.cpp CreateTableQuery.cpp InsertQuery.cpp SelectQuery.cpp DeleteQuery.cpp Table.cpp -o minidb -std=c++17


If compilation succeeds, you will get:



---

# ▶️ Run the Program

./minidb
CREATE TABLE students (id,name,age)
INSERT INTO students VALUES (1,John,20)
INSERT INTO students VALUES (2,Alice,21)
SELECT * FROM students
SELECT * FROM students WHERE age=20
DELETE FROM students WHERE age=20
exit

example
MiniDB> CREATE TABLE students (id,name,age)
Table created.

MiniDB> INSERT INTO students VALUES (1,John,20)
1 row inserted.

MiniDB> SELECT * FROM students
id,name,age
1,John,20


---

# 📚 OOP Concepts Demonstrated

✔ Abstraction  
✔ Encapsulation  
✔ Inheritance  
✔ Polymorphism  
✔ Dynamic Binding  
✔ Smart Pointers (std::unique_ptr)  

---

# 💾 Data Storage Method

- Each table is stored as a CSV file.
- First row contains column names.
- Remaining rows contain data records.
- Data persists between executions.

---

# ⚠ Limitations

- No JOIN operations
- No indexing
- No transaction support
- No concurrency handling
- No data type enforcement
- Only simple WHERE conditions (column=value)

This project is intended for academic demonstration purposes.

---

# 🎓 Academic Objective

This MiniDBMS project was developed to demonstrate:

- Basic database concepts
- File-based storage systems
- SQL-like parsing
- Object-Oriented Programming in C++
- Modular software design

---

# 👨‍💻 Author

Mohammad

---

# 📜 License

This project is for educational use only.

