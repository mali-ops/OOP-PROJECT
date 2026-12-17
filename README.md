
The University of Lahore
Department of Artificial Intelligence

PROJECT PROPOSAL
Library Management System using C++

Course: Object Oriented Programming Lab
Submitted to: Mr. Badar
Submitted by:
No.	Name	SAP ID
1	Anila Sabir	70186910
2	Muhammad Ali	70186614
3	Kumail Mustafa	70190605
4	Huzaifa Shamshad	70186533
5	Arooj	70186925
 
1. Abstract
Students often face problems when borrowing books from a library. They have to wait for the librarian, ask whether a book is available, and keep track of their own due dates. On the other side, the librarian has to write every record by hand, which is slow and leads to mistakes.
This project proposes a console-based Library Management System written in C++ with two types of users: Librarian and Student. The librarian manages the book records and can see all students and issued books. Students can create their own account, log in, search for books, issue and return books, and check their fines. The system sets due dates automatically and calculates a fine for late returns. All records are saved in files, so no data is lost when the program is closed. The project uses Object-Oriented Programming concepts such as classes, inheritance, encapsulation, polymorphism, and abstraction to keep the code organised and easy to extend.
2. Introduction
A library is most useful when students can find and borrow books easily, and the library always knows which book is with whom. In many libraries, this work is still done on paper. The librarian searches registers by hand, writes down every issue and return, and works out fines manually. As the number of books and students grows, this becomes slow and mistakes become common.
A computer-based system can make this work faster and more accurate for everyone. This project is a Library Management System built in C++ that runs in the console. It has two separate logins:
Librarian: manages books and keeps an eye on all students and issued books.
Student: uses their own account to search, issue, and return books and to check their fines.
Because students handle their own borrowing, the librarian’s workload is reduced and students get quicker service.
The project also gives our group practical experience with C++ and Object-Oriented Programming. We will design the system using classes such as Person, Librarian, Student, Book, and Library, and we will use file handling to store data permanently.
3. Problem Statement
Many university and college libraries still manage their records by hand. This creates problems for both students and the librarian:
Problems for students
Waiting time. Students have to wait for the librarian just to ask whether a book is available.
No way to check on their own. Students cannot see which books are available or which books they have borrowed.
Forgotten due dates. Students often forget when a book is due and end up paying fines without knowing why.
Problems for the librarian
Slow searching. Finding a book or a borrowing record means going through pages of registers.
Lost or unclear records. Paper registers can be damaged, misplaced, or hard to read.
Manual fine calculation. Working out late fines by hand takes time and can be wrong.
Heavy workload. The librarian has to handle every single issue and return personally.
There is a need for a simple computer system where students can manage their own borrowing and the librarian can manage books easily, with all records stored safely.
4. Project Objectives
The main objectives of this project are:
To build a console-based Library Management System in C++ with separate logins for Librarian and Student.
To let new students create their own account using their SAP ID and a password.
To let the librarian add, update, delete, and view book records.
To let students search for books and check whether they are available.
To let students issue and return books on their own.
To set the due date automatically and calculate a fine of Rs. 10 per day for late returns.
To limit each student to a maximum of 3 books at a time.
To let students view their own issued books and fines, and let the librarian view all students and issued books.
To save all data in files so records are kept after the program is closed.
To apply Object-Oriented Programming and C++ concepts in a real project, including classes, encapsulation, inheritance, polymorphism, virtual functions, abstraction, constructors and copy constructors, static members, pointers, function overloading, pass by value and by reference, association, aggregation, and composition.
5. Proposed Solution
We propose a Library Management System that runs in the console and works through simple menus. When the program starts, it shows a start menu with three options:
Librarian Login
Student Login
Register as New Student
After Librarian login, the librarian can:
Add, update, delete, and view books
View all registered students
View all issued books and overdue books
Delete a student account
After Student login, the student can:
Search for a book by ID, title, or author
View all available books
Issue a book (up to 3 at a time)
Return a book
View their own issued books, due dates, and fines
Classes used
Person is the base class that holds common details such as ID, name, and contact number.
Librarian is built from Person and handles librarian login and librarian tasks.
Student is built from Person and handles student registration, login, and borrowing.
Book stores details such as book ID, title, author, and the number of copies available.
Library connects all classes and handles searching, issuing, returning, fines, and saving data.
All records will be saved in three text files: books.txt, students.txt, and issued.txt. The program reads these files when it starts and updates them whenever a change is made.
This approach saves time for both students and the librarian, reduces mistakes, and keeps all records safe. Because each class has one clear job, the code will be easy to understand and easy to extend later.
6. Project Scope
What the system will do (In Scope)
Run as a console-based program with simple menus.
Provide two types of login: Librarian and Student.
Let new students register using their SAP ID, name, contact number, and password.
Let the librarian add, update, delete, and view books.
Let the librarian view all students, view all issued and overdue books, and delete student accounts.
Let students search and view books, issue up to 3 books at a time, and return books.
Set the due date automatically when a book is issued (14 days from the issue date).
Calculate a fine of Rs. 10 per day for late returns.
Let students view their own issued books, due dates, and fines.
Save all records in text files and load them when the program starts.
What the system will not do (Out of Scope)
It will not have a graphical interface (windows, buttons, mouse clicks).
It will not work online or over a network.
It will not use a database such as MySQL.
It will not handle online payment of fines.
It will not support barcode scanners, ID card scanning, or printing.
It will not send email or SMS reminders.
These features can be added in future versions of the project.
7. Functional Requirements
Functional requirements describe what the system must be able to do.
Common (Start Menu)
ID	Requirement	Description
FR-1	Start Menu	The system shall show three options: Librarian Login, Student Login, and Register as New Student.
FR-2	Login Check	The system shall check the ID and password before giving access. A wrong entry shall show an error message.
Student Functions
ID	Requirement	Description
FR-3	Register	A new student shall be able to create an account with SAP ID, name, contact number, and password. The system shall not allow two accounts with the same SAP ID.
FR-4	Search Book	A student shall be able to search for a book by ID, title, or author.
FR-5	View Books	A student shall be able to see all books and whether each is available.
FR-6	Issue Book	A student shall be able to issue an available book. The system shall record the issue date and set the due date 14 days later.
FR-7	Issue Limit	The system shall not allow a student to issue more than 3 books at a time.
FR-8	Return Book	A student shall be able to return an issued book. The book shall become available again.
FR-9	View My Account	A student shall be able to see their issued books, due dates, and total fine.
Librarian Functions
ID	Requirement	Description
FR-10	Add Book	The librarian shall be able to add a new book with ID, title, author, and number of copies.
FR-11	Update Book	The librarian shall be able to change the details of an existing book.
FR-12	Delete Book	The librarian shall be able to remove a book. A book that is currently issued shall not be deleted.
FR-13	View Students	The librarian shall be able to see a list of all registered students.
FR-14	Delete Student	The librarian shall be able to delete a student account that has no issued books.
FR-15	View Issued Books	The librarian shall be able to see all issued books, who has them, and which are overdue.
System Functions
ID	Requirement	Description
FR-16	Fine Calculation	The system shall calculate a fine of Rs. 10 for each day a book is returned late.
FR-17	Save and Load	The system shall save all data to files after every change and load it when the program starts.
8. Non-Functional Requirements
Non-functional requirements describe how well the system should work.
Type	Requirement
Usability	Menus should be clear and numbered, so any student or librarian with basic computer skills can use the system without training.
Performance	Searching, issuing, or returning a book should take no more than a few seconds.
Reliability	Data should not be lost when the program is closed, because every change is saved to files.
Security	Librarian and students must log in with a password. A student can only see their own account, not other students’ records.
Accuracy	Due dates and fines should always be calculated correctly.
Input Checking	The system should show a clear message when the user enters wrong, empty, or duplicate input, instead of crashing.
Maintainability	The code should be divided into classes with clear names and comments, so it is easy to fix or extend later.
Portability	The program should run on any Windows PC with a C++ compiler.
9. Technical Requirements
Software Requirements
Item	Details
Programming Language	C++
Compiler	GCC / MinGW (g++)
IDE (code editor)	Dev-C++, Code::Blocks, or Visual Studio Code (the program works in any of them)
Operating System	Windows 10 or 11
Data Storage	Text files (.txt) using C++ file handling
C++ Libraries Used
Library	Purpose
<iostream>	Taking input from the user and showing output on screen
<fstream>	Reading and writing data to files
<string>	Storing names, titles, passwords, and other text
<vector>	Keeping lists of books, students, and issue records
<ctime>	Getting today’s date for issue date, due date, and fine calculation
<iomanip>	Showing records in neat columns on screen
Hardware Requirements
Item	Minimum
Processor	Intel Core i3 or equivalent
RAM	4 GB
Storage	100 MB free space
Input / Output	Keyboard and monitor
10. System Architecture
The system follows a simple three-layer design. Each layer has one job, and the layers work together in order.
        ┌──────────────┐        ┌──────────────┐
        │  LIBRARIAN   │        │   STUDENT    │
        └──────┬───────┘        └──────┬───────┘
               └───────────┬───────────┘
                           ▼
┌──────────────────────────────────────────────────┐
│  LAYER 1: USER INTERFACE (Console Menus)         │
│  Start Menu → Librarian Menu / Student Menu      │
└────────────────────────┬─────────────────────────┘
                         │ calls functions
                         ▼
┌──────────────────────────────────────────────────┐
│  LAYER 2: PROCESSING (Classes)                   │
│                  ┌────────┐                      │
│                  │ Person │                      │
│                  └───┬────┘                      │
│            ┌─────────┴─────────┐                 │
│      ┌───────────┐       ┌─────────┐  ┌──────┐   │
│      │ Librarian │       │ Student │  │ Book │   │
│      └───────────┘       └─────────┘  └──────┘   │
│          ┌──────────────────────────────┐        │
│          │   Library (main control)     │        │
│          └──────────────────────────────┘        │
└────────────────────────┬─────────────────────────┘
                         │ reads / writes
                         ▼
┌──────────────────────────────────────────────────┐
│  LAYER 3: DATA STORAGE (Text Files)              │
│  books.txt     students.txt     issued.txt       │
└──────────────────────────────────────────────────┘

Layer 1 – User Interface: This is what the user sees on screen. It shows the start menu (Librarian Login, Student Login, Register). After login, it shows the Librarian Menu or the Student Menu, takes the user’s choice, and shows the results.
Layer 2 – Processing: This layer holds the classes that do the actual work. Person is the base class. Librarian and Student are built from it and handle their own login and tasks. Book holds the details of each book. Library connects everything and handles searching, issuing, returning, fines, and saving data.
Layer 3 – Data Storage: All records are kept in three text files:
books.txt stores the details of all books.
students.txt stores student accounts (SAP ID, name, contact number, password).
issued.txt stores which book is issued to which student, with the issue date and due date.
How it works (example: a student issues a book)
The student logs in with their SAP ID and password.
The student selects “Issue Book” from the Student Menu.
The student enters the Book ID.
The Library class checks that the book is available and that the student has fewer than 3 books.
If both checks pass, one copy is marked as issued and the due date is set 14 days ahead.
The change is saved in books.txt and issued.txt.
A message shows the book title and the due date.
11. Class Design
The system is built from five classes and one small structure. Each class has its own data (variables) and actions (functions).
1. Person (Abstract Base Class)
Holds details shared by every user. Librarian and Student are built from this class. Objects of Person cannot be created directly.
Data (protected)	Functions (public)
id	Person() – constructor that sets starting values
name	getId(), getName() – return the ID and name
contactNo	checkPassword(const string& pass) – compare the entered password (pass by reference)
password	virtual bool login() = 0 – pure virtual; each child class writes its own version
	virtual void display() – show details (child classes override it)
	virtual ~Person() – virtual destructor, so child objects are cleaned up correctly
2. Librarian (inherits from Person)
Handles librarian login and librarian tasks.
Data	Functions
Uses Person’s data	login() – check librarian ID and password (overrides Person)
	display() – show librarian details (overrides Person)
	librarianMenu(Library& lib) – show the librarian options and work with the Library object (association)
3. Student (inherits from Person)
Handles student registration, login, and borrowing.
Data	Functions (public)
issuedCount (private)	Student() – constructor: 0 books, Rs. 0 fine
totalFine (private)	registerStudent() – create a new account
vector<Book*> myBooks (private) – pointers to the books this student has issued	login() – check SAP ID and password (overrides Person)
static int totalStudents – count of all registered students	canIssue() – check that the student has fewer than 3 books
	addFine(int amount) – add a late fine (pass by value)
	display() – show student details (overrides Person)
	static int getTotalStudents() – return the student count
	studentMenu(Library& lib) – show the student options
4. Book
Stores the details of each book.
Data	Functions (public)
bookId (private)	Book() – default constructor
title (private)	Book(int id, string t, string a, int copies) – constructor with values
author (private)	Book(const Book& other) – copy constructor
totalCopies (private)	setBook(), updateBook() – enter or change book details
availableCopies (private)	isAvailable() – check if a copy is free
static int totalBooks – count of all books in the library	issueCopy(), returnCopy() – decrease or increase available copies
	display() – show book details
	static int getTotalBooks() – return the book count
5. Library (Main Control Class)
Connects all classes and runs the main operations.
Data (private)	Functions (public)
vector<Book> books	addBook(), updateBook(), deleteBook(), viewAllBooks()
vector<Student> students	searchBook(int id) and searchBook(string text) – overloaded: search by ID or by title/author
vector<IssueRecord> issuedList	registerStudent(), findStudent(), viewAllStudents(), deleteStudent()
Librarian librarian	issueBook(Student& s, Book& b) – issue a book (pass by reference)
Person* currentUser – points to whoever is logged in	returnBook(Student& s, Book& b) – take back a book and check for a fine
	calculateFine(int daysLate) – Rs. 10 for each late day (pass by value)
	viewIssuedBooks() – show all issued and overdue books
	viewMyBooks(const Student& s) – show one student’s books and fine
	saveToFile(), loadFromFile() – save and load all data
	startMenu() – show the first menu
Supporting Structure – IssueRecord
Stores one issue entry: bookId, studentId, issueDate, and dueDate.
 
UML Class Diagram
The UML class diagram below shows every class with its attributes (data), its functions, and how the classes are related to each other.
 
Figure: UML Class Diagram of the Library Management System
How to Read the UML Diagram
Symbol	Meaning
+  -  #	Public, private, and protected members.
Underlined member	Static member (shared by all objects of the class).
Italic class or function name	Abstract class or virtual function. = 0 means pure virtual.
Line with hollow triangle	Inheritance: Librarian and Student inherit from Person.
Line with filled diamond	Composition: Library owns its Books, Students, IssueRecords, and the Librarian. They exist only as part of the Library.
Line with hollow diamond	Aggregation: A Student holds pointers to 0 to 3 issued Books. If the student is deleted, the books still remain in the library.
Dashed line with open arrow	Association: Student uses the Library object through studentMenu(Library& lib) but does not own it.
1, *, 0..3	Multiplicity: one, many, or zero to three.
12. OOP and C++ Concepts Used
The table below lists every concept used in the project, what it means in simple words, and exactly where it is used.
Concept	Simple Meaning	Where It Is Used in This Project
Class and Object	A class is a blueprint, and an object is a real item made from it.	Book, Student, Librarian, and Library are classes. Each book in the library is a Book object, and each registered student is a Student object.
Encapsulation	Keeping data private and allowing access only through functions.	Data such as password, availableCopies, and totalFine is private or protected. It can only be changed through functions such as checkPassword(), issueCopy(), and addFine().
Inheritance	A new class takes the features of an existing class.	Librarian and Student both inherit ID, name, contact number, and password from Person, so this code is written only once.
Polymorphism	One name, many forms: the same function name does different work depending on the situation. C++ has two types: function overloading (compile-time polymorphism) and function overriding (run-time polymorphism).	Function overloading: searchBook(int id) and searchBook(string text) have the same name but different parameters; the compiler picks the right one. Function overriding: Librarian and Student each write their own login() and display(), replacing Person’s virtual versions; the correct one is chosen at run time (see Section 12.1).
Abstraction	Showing only what is needed and hiding the details.	Person is an abstract class with a pure virtual function login() = 0. The user just picks “Issue Book” from the menu; the checks, date work, and file saving happen behind the scenes.
Constructors	Special functions that set starting values when an object is created.	A new Book starts with available copies equal to total copies. A new Student starts with 0 issued books and Rs. 0 fine.
Copy Constructor	A constructor that makes a new object as an exact copy of another object.	Book(const Book& other) copies all details of a book. It runs when a Book object is copied, for example when it is added to the books vector or passed by value.
Static Members	A variable or function that belongs to the whole class, not to one object. All objects share it.	static int totalBooks in Book and static int totalStudents in Student keep count of all books and students. They increase in the constructor. getTotalBooks() and getTotalStudents() are static functions that return these counts.
Pointers	A variable that stores the address of another variable or object.	Person* currentUser points to the logged-in Librarian or Student. vector<Book*> myBooks in Student points to the books that student has issued. The this pointer is used inside class functions to refer to the current object.
Function Overloading	Two or more functions with the same name but different parameters. This is compile-time polymorphism.	searchBook(int id) searches by book ID, and searchBook(string text) searches by title or author. The compiler picks the right one based on the value passed.
Pass by Value	The function gets a copy of the value. Changes inside the function do not affect the original.	calculateFine(int daysLate) and addFine(int amount) receive simple numbers by value, because they only need to read them.
Pass by Reference	The function works on the original variable, not a copy. Changes affect the original.	issueBook(Student& s, Book& b) and returnBook(Student& s, Book& b) change the real student and book records. const references such as checkPassword(const string& pass) avoid copying without allowing changes.
Association	Two classes work together, but neither owns the other.	Librarian and Student use the Library object through librarianMenu(Library& lib) and studentMenu(Library& lib). They work with it but do not create or destroy it.
Aggregation	A “has-a” relationship where the part can exist on its own.	A Student has a list of issued books (vector<Book*> myBooks). If the student account is deleted, the books still exist in the library.
Composition	A strong “has-a” relationship where the part cannot exist without the whole.	The Library class owns the lists of Books, Students, and IssueRecords, and the Librarian object. They are created and destroyed with the Library.
Loops	Repeating a block of code.	A do-while loop keeps each menu running until the user chooses Exit. for loops go through the vectors to search and display books and students. A while loop reads records from the files line by line.
Conditions	Making decisions in code.	if-else checks the password, book availability, the 3-book limit, and whether a fine is due. switch handles the numbered menu choices.
File Handling	Saving and reading data from files.	saveToFile() and loadFromFile() use ofstream and ifstream to store data in books.txt, students.txt, and issued.txt.
12.1 Virtual Functions
What it is: A virtual function is a function in a base class that a child class can replace with its own version. When we call it through a base class pointer, C++ checks which object the pointer is actually pointing to at run time and calls that object’s version. Replacing a base class function in a child class is called function overriding, and it gives us run-time polymorphism.
Why we need it: Both a Librarian and a Student need to log in, but the steps are different. Without virtual functions, a Person* pointer would always call Person’s version, even when it points to a Student. With virtual functions, the correct version runs automatically.
How it is used in this project:
virtual bool login() = 0; is a pure virtual function in Person. It has no body in Person, which makes Person an abstract class. Librarian and Student must each write their own login().
virtual void display(); shows details. Librarian shows librarian details, and Student shows SAP ID, issued books, and fine.
virtual ~Person(); is a virtual destructor. When an object is deleted through a Person* pointer, the correct child destructor runs first, so nothing is left behind in memory.
Person* currentUser in Library holds whoever has logged in. The same line currentUser->display(); shows the right details for either user.
Example:
class Person {
public:
    virtual bool login() = 0;      // pure virtual
    virtual void display() { }
    virtual ~Person() { }          // virtual destructor
};
 
class Student : public Person {
public:
    bool login() override  { /* check SAP ID and password */ }
    void display() override { /* show student details */ }
};
 
Person* currentUser = new Student();
currentUser->display();   // Student's display() runs, not Person's

13. System Features
1. Two Separate Logins
The system has separate logins for Librarian and Student. Each user only sees the options meant for them.
2. Student Self-Registration
New students can create their own account using their SAP ID, name, contact number, and password. The system does not allow two accounts with the same SAP ID.
3. Book Management (Librarian)
The librarian can add new books, update book details, delete books, and view the full list of books with the number of copies available.
4. Book Search
Both librarian and students can search for a book by its ID, title, or author.
5. Issue Book (Student)
A student can issue any available book. The system records the issue date and sets the due date 14 days later.
6. Issue Limit
Each student can have a maximum of 3 books at a time. The system shows a message if the student tries to issue more.
7. Return Book (Student)
A student can return an issued book. The book becomes available again for other students.
8. Automatic Fine Calculation
If a book is returned after the due date, the system calculates a fine of Rs. 10 for each late day and adds it to the student’s account.
9. My Account (Student)
A student can see the books they have issued, the due date of each book, and their total fine.
10. Student and Issue Records (Librarian)
The librarian can view all registered students, see which books are issued to whom, and see which books are overdue. The librarian can also delete a student account that has no issued books.
11. Permanent Data Storage
All books, student accounts, and issue records are saved in text files. The data loads automatically when the program starts, so nothing is lost when it is closed.
12. Input Checking
The system checks user input and shows clear messages for wrong IDs, wrong passwords, empty fields, unavailable books, and duplicate entries, instead of crashing.
14. Expected Outcomes
At the end of this project, we expect the following results:
For the library
A working console-based Library Management System in C++ that runs without errors.
Faster searching, issuing, and returning of books compared to paper registers.
Correct due dates and fines every time, with no manual calculation.
Safe and organised records that stay saved after the program is closed.
Less work for the librarian, because students handle their own borrowing.
For students using the system
Students can check book availability and their own account without waiting for the librarian.
Students always know their due dates and fines, so they can avoid late returns.
For our group
Practical experience in applying OOP concepts (classes, encapsulation, inheritance, polymorphism, virtual functions, abstraction, association, aggregation, and composition) in a real project.
Hands-on practice with pointers, static members, function overloading, copy constructors, loops, conditions, file handling, vectors, and date functions in C++.
Experience in planning, dividing work, and building a software project as a team.
15. Project Timeline
Phase	Name	Tasks
Phase 1	Planning	Finalise features, divide work among group members, and get proposal approval.
Phase 2	Design	Design the classes, menus, and file structure. Draw class and architecture diagrams.
Phase 3	Development – Part 1	Write the Person, Librarian, Student, and Book classes. Build login and student registration.
Phase 4	Development – Part 2	Write the Library class. Build issue, return, fine calculation, and search features.
Phase 5	File Handling & Testing	Add saving and loading of data. Test every feature and fix errors.
Phase 6	Final Review & Submission	Final testing, add code comments, prepare the project report, and submit.
16. Conclusion
The Library Management System will replace slow and error-prone paper records with a simple, organised computer system. With separate logins for Librarian and Student, the librarian can focus on managing books while students search, issue, and return books on their own. Due dates and fines will be handled automatically, and all records will be stored safely in files.
This project will also help our group apply what we have learned in the Object Oriented Programming Lab. By using classes, encapsulation, inheritance, polymorphism, abstraction, and file handling in a real system, we will gain practical experience in building software that is well-structured and easy to improve in the future.
We request your kind approval of this proposal so that we can proceed with the development.
17. References
Lafore, R. (2002). Object-Oriented Programming in C++ (4th ed.). Sams Publishing.
Deitel, P., & Deitel, H. (2017). C++ How to Program (10th ed.). Pearson.
Stroustrup, B. (2013). The C++ Programming Language (4th ed.). Addison-Wesley.
cppreference.com. C++ Reference. https://en.cppreference.com
cplusplus.com. C++ Library Reference. https://cplusplus.com/reference
 
18. Roles and Responsibilities
No.	Name	SAP ID	Role & Responsibilities
1	Anila Sabir	70186910	Lead Programmer: Writes the Library class, which is the main part of the program. Builds issue book, return book, fine calculation, and saving/loading data from files. Joins everyone’s code into one working program.
2	Muhammad Ali	70186614	Developer (Book Module): Writes the Book class. Builds add, update, delete, search, and view books, and the librarian’s book menu.
3	Kumail Mustafa	70190605	Developer (User Module): Writes the Person, Librarian, and Student classes. Builds librarian login, student login, student registration, and the student menu.
4	Huzaifa Shamshad	70186533	Tester: Tests every feature of the program, tries wrong and empty inputs, and reports errors to the team. Adds sample books and students to the files for testing.
5	Arooj	70186925	Documentation & Design: Prepares the proposal and the final project report, draws the class and architecture diagrams, and makes the presentation slides.

