# 📚 Library Management System (C++)

A console-based **Library Management System** developed in **C++** using **Object-Oriented Programming (OOP)** concepts and **file handling**. The application helps manage books, students, and library transactions through a user-friendly menu-driven interface.

---

## ✨ Features

### 📖 Book Management
- Add Book
- View All Books
- Search Book
- Update Book
- Delete Book

### 👨‍🎓 Student Management
- Register Student
- View Students
- Search Student

### 🔄 Transaction Management
- Issue Book
- Return Book
- View Transaction History

### 🔐 Admin Login
- Username & Password Authentication

### 📊 Statistics Dashboard
- Total Books
- Available Books
- Issued Books
- Total Students
- Total Transactions

### 💾 File Handling
- Permanent data storage using text files
- Automatic loading of saved data

---

## 🛠️ Technologies Used

- **Language:** C++
- **Compiler:** MinGW (g++)
- **IDE:** Visual Studio Code
- **Concepts:**
  - Object-Oriented Programming (OOP)
  - File Handling
  - STL (Vector, String, File Streams)
  - Modular Programming

---

## 📁 Project Structure

```text
LibraryManagementSystem/
│
├── main.cpp
├── Book.h
├── Book.cpp
├── Student.h
├── Student.cpp
├── Transaction.h
├── Transaction.cpp
├── Library.h
├── Library.cpp
├── Login.h
├── Login.cpp
├── DateHelper.h
├── DateHelper.cpp
│
├── books.txt
├── students.txt
├── transactions.txt
│
├── screenshots/
│   ├── login.png
│   ├── dashboard.png
│   ├── books.png
│   ├── students.png
│   ├── issue_book.png
│   └── statistics.png
│
└── README.md
```

---

## 🚀 How to Compile

```bash
g++ main.cpp Book.cpp Student.cpp Transaction.cpp Library.cpp Login.cpp DateHelper.cpp -o LMS
```

## ▶️ Run

```bash
.\LMS.exe
```

---

## 📸 Screenshots

### 🔐 Login
![Login](screenshots/login.png)

### 🏠 Dashboard
![Dashboard](screenshots/dashboard.png)

### 📚 Book Management
![Books](screenshots/books.png)

### 👨‍🎓 Student Management
![Students](screenshots/students.png)

### 📖 Issue Book
![Issue Book](screenshots/issue_book.png)

### 📊 Statistics Dashboard
![Statistics](screenshots/statistics.png)

---

## 🏗️ OOP Concepts Used

- Classes & Objects
- Encapsulation
- Constructors
- Member Functions
- Modular Programming

---

## 💾 Data Storage

The application stores data in text files:

- `books.txt`
- `students.txt`
- `transactions.txt`

Data is automatically loaded when the application starts and saved after every update.

---

## 🔮 Future Enhancements

- Fine Calculation
- Automatic Due Date
- Search by Book Title & Author
- Student Login
- Change Admin Password
- Database Integration (MySQL/SQLite)
- GUI Version using Qt

---

## 🎯 Learning Outcomes

This project demonstrates:

- Object-Oriented Programming in C++
- File Handling
- Data Persistence
- Menu-Driven Application Development
- Modular Software Design

---

## 👨‍💻 Author

**Snehal Jagtap**

---

## ⭐ Support

If you found this project useful, consider giving it a **⭐ Star** on GitHub!