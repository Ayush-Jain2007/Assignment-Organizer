# 📚 Assignment Organizer

A command-line **Assignment Organizer** built in C to manage college assignments efficiently.

This project is being developed incrementally, with the goal of eventually turning it into a proper backend application with a C-based HTTP server and a frontend.

## 🚀 Current Version

**v2.0.0 — Persistent Storage**

### Features

* ➕ Add assignments
* 📋 View all assignments
* 🔍 Search assignments by ID
* ✏️ Update assignment details
* 🗑️ Delete assignments
* ✅ Mark assignments as completed
* ⭐ Assignment priority levels
* 📅 Assignment deadlines
* 📝 Assignment descriptions
* 💾 Persistent assignment storage
* 📂 Load assignments automatically on startup
* 🔄 Save changes automatically

## 🛠️ Technologies

* **Language:** C
* **Compiler:** GCC
* **Platform:** Windows / Linux / macOS
* **Storage:** Binary file storage

## 📁 Project Structure

```text
Assignment Organizer/
│
├── backend/
│   ├── main.c
│   ├── assignment.c
│   ├── assignment.h
│   ├── file.c
│   ├── file.h
│   ├── utils.c
│   └── utils.h
│
├── data/
│   └── assignments.dat
│
├── frontend/
│   └── (Coming in a future version)
│
└── README.md
```

> `utils.c` and `utils.h` are reserved for functionality that will be introduced in future versions.

## ⚙️ How to Run

### 1. Clone the repository

```bash
git clone <your-repository-url>
cd "Assignment Organizer"
```

### 2. Compile the backend

From the backend directory:

```bash
gcc main.c assignment.c file.c -o assignment_organizer
```

On Windows:

```bash
gcc main.c assignment.c file.c -o assignment_organizer.exe
```

### 3. Run

Windows:

```bash
.\assignment_organizer.exe
```

Linux/macOS:

```bash
./assignment_organizer
```

## 🖥️ Menu

```text
===== ASSIGNMENT ORGANIZER =====
1. Add Assignment
2. View Assignments
3. Search Assignment
4. Update Assignment
5. Delete Assignment
6. Mark Assignment Completed
7. Exit
```

## 📌 Assignment Information

Each assignment currently stores:

| Field       | Description           |
| ----------- | --------------------- |
| ID          | Assignment identifier |
| Title       | Assignment name       |
| Subject     | Subject/course        |
| Description | Assignment details    |
| Deadline    | Due date              |
| Priority    | High, Medium, or Low  |
| Status      | Pending or Completed  |

## 💾 Data Persistence

Starting from **v2.0.0**, assignments are stored permanently in:

```text
data/assignments.dat
```

The application:

1. Loads existing assignments when it starts.
2. Keeps assignments in memory while running.
3. Saves changes after successful operations.
4. Restores the assignments the next time the application starts.

The project currently uses **binary file storage** with C's `fread()` and `fwrite()` functions.

## 🧠 Concepts Practiced

### C Programming

* Structures
* Arrays of structures
* Pointers
* Functions
* Header files
* Modular programming
* String handling
* File handling
* Binary files
* Error handling

### DSA

* Linear search
* Array traversal
* Array manipulation
* Basic CRUD operations

## 🗺️ Roadmap

### v1.0.0 — Basic Assignment Manager ✅

* [x] Add assignment
* [x] View assignments
* [x] Search assignment
* [x] Update assignment
* [x] Delete assignment
* [x] Mark assignment as completed

### v2.0.0 — Persistent Storage ✅

* [x] Save assignments to files
* [x] Load assignments on startup
* [x] Automatic data persistence
* [x] File error handling
* [x] Binary file storage
* [x] Validate file read/write operations

### v3.0.0 — Search, Filter & Sorting

* [ ] Search by title
* [ ] Search by subject
* [ ] Filter by status
* [ ] Filter by priority
* [ ] Detect overdue assignments
* [ ] Sort by deadline
* [ ] Sort by priority
* [ ] Sort by subject

### v4.0.0 — Linked List Backend

* [ ] Replace array storage with linked lists
* [ ] Dynamic memory allocation
* [ ] Linked-list based CRUD
* [ ] Linked-list sorting

### v5.0.0 — Date Management

* [ ] Date validation
* [ ] Date comparison
* [ ] Days remaining
* [ ] Better overdue detection

### v6.0.0 — C HTTP Backend

* [ ] HTTP server
* [ ] REST-style API
* [ ] JSON request/response handling
* [ ] Client-server communication

### v7.0.0 — Frontend

* [ ] Assignment dashboard
* [ ] Add/edit forms
* [ ] Search and filters
* [ ] Assignment status UI
* [ ] Connect frontend to C backend

### v8.0.0 — Advanced Features

* [ ] Database support
* [ ] Authentication
* [ ] Multiple users
* [ ] Statistics/dashboard
* [ ] Logging
* [ ] Testing

## 🎯 Project Goal

The long-term goal is to evolve this simple C program into a **full-stack Assignment Organizer**, while using each version to learn practical concepts in:

**C → DSA → File Systems → Networking → APIs → Backend Development → Full Stack**

---

## 👨‍💻 Development

This project is being developed incrementally, with each version introducing new programming and computer science concepts.

**Current status:** `v2.0.0 — Persistent Storage`