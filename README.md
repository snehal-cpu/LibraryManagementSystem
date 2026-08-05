# 📚 Library Management System

A console-based **Library Management System** developed in **C++** using **Object-Oriented Programming (OOP)** and **File Handling**. The system helps manage books, students, and library transactions through an easy-to-use menu-driven interface.

---

## 📌 Features

### 📖 Book Management
- Add New Book
- View All Books
- Search Book
- Update Book Details
- Delete Book

### 👨‍🎓 Student Management
- Register Student
- View Students
- Search Student

### 🔄 Library Transactions
- Issue Book
- Return Book
- View Transaction History

### 🔐 Admin Authentication
- Secure Login using Username & Password

### 📊 Dashboard
- Total Books
- Available Books
- Issued Books
- Total Students
- Total Transactions

### 💾 Data Persistence
- Stores data using text files
- Automatically loads saved data on startup

---

## 🛠 Technologies Used

- **Language:** C++
- **IDE:** Visual Studio Code
- **Compiler:** MinGW (g++)
- **Concepts:**
  - Object-Oriented Programming (OOP)
  - File Handling
  - STL (Vector, String, File Streams)
  - Modular Programming

---

## 📂 Project Structure

```text
LibraryManagementSystem/
│
├── main.cpp
├── Book.cpp
├── Book.h
├── Student.cpp
├── Student.h
├── Transaction.cpp
├── Transaction.h
├── Library.cpp
├── Library.h
├── Login.cpp
├── Login.h
├── DateHelper.cpp
├── DateHelper.h
│
├── books.txt
├── students.txt
├── transactions.txt
│
├── screenshots/
│   ├── Login.png
│   ├── Dashboard.png
│   ├── addBook.png
│   ├── BookList.png
│   └── statistics.png
│
└── README.md
```

---

## 🚀 How to Compile

```bash
g++ main.cpp Book.cpp Student.cpp Transaction.cpp Library.cpp Login.cpp DateHelper.cpp -o LMS
```

## ▶️ Run the Project

```bash
.\LMS.exe
```

---

# 📸 Screenshots

## 🔐 Login Screen

![Login](screenshots/Login.png)

---

## 🏠 Dashboard

![Dashboard](screenshots/Dashboard.png)

---

## ➕ Add Book

![Add Book](screenshots/addBook.png)

---

## 📚 Book List

![Book List](screenshots/BookList.png)

---

## 📊 Statistics Dashboard

![Statistics](screenshots/statistics.png)

---

## 🎯 OOP Concepts Used

- Classes & Objects
- Encapsulation
- Constructors
- Member Functions
- Modular Programming

---

## 💾 File Storage

The project stores all records using text files:

- 📘 `books.txt`
- 👨‍🎓 `students.txt`
- 📑 `transactions.txt`

This ensures that data is retained even after the application is closed.

---

## 🔮 Future Enhancements

- Fine Calculation
- Automatic Due Date
- Search by Title & Author
- Student Login
- Database Integration (MySQL/SQLite)
- GUI Version using Qt
- Barcode Scanner
- Email Notifications

---

## 🎓 Learning Outcomes

This project demonstrates:

- Object-Oriented Programming (OOP)
- File Handling in C++
- Data Persistence
- Modular Programming
- Menu-Driven Application Development
- Problem Solving using C++

---

## 👨‍💻 Author

**Snehal Jagtap**

- GitHub: *(Add your GitHub profile link here)*
- LinkedIn: *(Add your LinkedIn profile link here)*

---

## ⭐ Show Your Support

If you found this project useful, please consider giving it a **⭐ Star** on GitHub!

Thank you for visiting this repository.