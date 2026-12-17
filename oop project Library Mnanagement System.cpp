#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

class Library;
class Book;

// Structure to store issued book record
struct IssueRecord {
    int bookId;
    int studentId;
    int issueDay, issueMonth, issueYear;
    int dueDay, dueMonth, dueYear;
};

// ==================== 1. BOOK CLASS ====================
class Book {
private:
    int bookId;
    string title;
    string author;
    int totalCopies;
    int availableCopies;
    static int totalBooks;

public:
    Book() {
        bookId = 0;
        title = "";
        author = "";
        totalCopies = 0;
        availableCopies = 0;
    }

    Book(int id, string t, string a, int copies) {
        bookId = id;
        title = t;
        author = a;
        totalCopies = copies;
        availableCopies = copies;
        totalBooks += copies;
    }

    // Copy Constructor
    Book(const Book& other) {
        bookId = other.bookId;
        title = other.title;
        author = other.author;
        totalCopies = other.totalCopies;
        availableCopies = other.availableCopies;
    }

    int getBookId() const { return bookId; }
    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    int getTotalCopies() const { return totalCopies; }
    int getAvailableCopies() const { return availableCopies; }

    void loadBookData(int id, string t, string a, int total, int avail) {
        bookId = id;
        title = t;
        author = a;
        totalCopies = total;
        availableCopies = avail;
        totalBooks += total;
    }

    static void resetTotalBooks() { totalBooks = 0; }
    static void reduceTotalBooks(int count) { totalBooks -= count; }
    static int getTotalBooks() { return totalBooks; }

    void setBook(int id) {
        bookId = id;
        cout << "Enter Book Title: ";
        getline(cin, title);
        cout << "Enter Author Name: ";
        getline(cin, author);
        cout << "Enter Total Copies: ";
        cin >> totalCopies;
        cin.ignore();
        availableCopies = totalCopies;
        totalBooks += totalCopies;
    }

    void updateBook() {
        cout << "Enter New Title: ";
        getline(cin, title);
        cout << "Enter New Author: ";
        getline(cin, author);

        int issued = totalCopies - availableCopies;
        int newTotal;
        cout << "Enter New Total Copies (Min " << issued << "): ";
        cin >> newTotal;
        cin.ignore();

        if (newTotal < issued) {
            cout << "Error: Cannot be less than currently issued copies.\n";
            return;
        }
        totalBooks = totalBooks - totalCopies + newTotal;
        totalCopies = newTotal;
        availableCopies = totalCopies - issued;
        cout << "Book updated successfully!\n";
    }

    bool isAvailable() const { return availableCopies > 0; }
    void issueCopy() { if (availableCopies > 0) availableCopies--; }
    void returnCopy() { if (availableCopies < totalCopies) availableCopies++; }

    void display() const {
        cout << left << setw(10) << bookId
             << setw(30) << title
             << setw(22) << author
             << availableCopies << "/" << totalCopies << endl;
    }
};

int Book::totalBooks = 0;

// ==================== 2. PERSON CLASS (ABSTRACT) ====================
class Person {
protected:
    int id;
    string name;
    string contactNo;
    string password;

public:
    Person() {
        id = 0;
        name = "";
        contactNo = "";
        password = "";
    }

    int getId() const { return id; }
    string getName() const { return name; }
    string getContactNo() const { return contactNo; }
    string getPassword() const { return password; }

    // Pass by const reference
    bool checkPassword(const string& pass) const {
        return password == pass;
    }

    // Pure virtual function -> Abstract Class
    virtual bool login() = 0;

    // Virtual function -> Runtime Polymorphism
    virtual void display() const {
        cout << "ID: " << id << " | Name: " << name << " | Contact: " << contactNo << endl;
    }

    virtual ~Person() {}
};

// ==================== 3. LIBRARIAN CLASS ====================
class Librarian : public Person {
public:
    Librarian() {
        id = 1001;
        name = "Usman Tariq";
        contactNo = "0321-4567890";
        password = "admin";
    }

    bool login() override {
        int enteredId;
        string enteredPass;
        cout << "\n--- Librarian Login ---\n";
        cout << "Enter Librarian ID: ";
        cin >> enteredId;
        cin.ignore();
        cout << "Enter Password: ";
        getline(cin, enteredPass);

        if (enteredId == id && checkPassword(enteredPass)) {
            cout << "Login Successful! Welcome " << name << ".\n";
            return true;
        }
        cout << "Wrong ID or Password!\n";
        return false;
    }

    void display() const override {
        cout << "Librarian ID: " << id << " | Name: " << name << " | Contact: " << contactNo << endl;
    }

    void librarianMenu(Library& lib);
};

// ==================== 4. STUDENT CLASS ====================
class Student : public Person {
private:
    int issuedCount;
    int totalFine;
    vector<Book*> myBooks; // Aggregation
    static int totalStudents;

public:
    Student() {
        issuedCount = 0;
        totalFine = 0;
    }

    void registerStudent(int sapId) {
        id = sapId;
        cout << "Enter Full Name: ";
        getline(cin, name);
        cout << "Enter Contact Number: ";
        getline(cin, contactNo);
        cout << "Create Password: ";
        getline(cin, password);
        issuedCount = 0;
        totalFine = 0;
        totalStudents++;
    }

    void loadStudentData(int sapId, string n, string contact, string pass, int count, int fine) {
        id = sapId;
        name = n;
        contactNo = contact;
        password = pass;
        issuedCount = count;
        totalFine = fine;
        totalStudents++;
    }

    bool login() override {
        string enteredPass;
        cout << "Enter Password: ";
        getline(cin, enteredPass);
        return checkPassword(enteredPass);
    }

    bool canIssue() const { return issuedCount < 3; }

    // Pass by value
    void addFine(int amount) { totalFine += amount; }

    int getIssuedCount() const { return issuedCount; }
    int getTotalFine() const { return totalFine; }

    void addBookPtr(Book* b) { myBooks.push_back(b); }
    void clearBookPtrs() { myBooks.clear(); }
    void incrementIssued() { issuedCount++; }
    void decrementIssued() { if (issuedCount > 0) issuedCount--; }

    void display() const override {
        cout << left << setw(12) << id
             << setw(22) << name
             << setw(16) << contactNo
             << setw(14) << issuedCount
             << "Rs. " << totalFine << endl;
    }

    static void resetTotalStudents() { totalStudents = 0; }
    static void reduceTotalStudents() { if (totalStudents > 0) totalStudents--; }
    static int getTotalStudents() { return totalStudents; }

    void studentMenu(Library& lib);
};

int Student::totalStudents = 0;

// ==================== 5. LIBRARY CLASS ====================
class Library {
private:
    vector<Book> books;             // Composition
    vector<Student> students;       // Composition
    vector<IssueRecord> issuedList; // Composition
    Librarian librarian;            // Composition
    Person* currentUser;            // Base pointer for polymorphism

    void refreshStudentPointers() {
        for (int i = 0; i < (int)students.size(); i++) {
            students[i].clearBookPtrs();
            for (int j = 0; j < (int)issuedList.size(); j++) {
                if (issuedList[j].studentId == students[i].getId()) {
                    Book* b = findBookById(issuedList[j].bookId);
                    if (b != NULL) students[i].addBookPtr(b);
                }
            }
        }
    }

public:
    Library() {
        currentUser = NULL;
        loadFromFile();
    }

    Book* findBookById(int id) {
        for (int i = 0; i < (int)books.size(); i++) {
            if (books[i].getBookId() == id) return &books[i];
        }
        return NULL;
    }

    Student* findStudent(int sapId) {
        for (int i = 0; i < (int)students.size(); i++) {
            if (students[i].getId() == sapId) return &students[i];
        }
        return NULL;
    }

    // Book Functions
    void addBook() {
        int id;
        cout << "\n--- Add Book ---\n";
        cout << "Enter Book ID: ";
        cin >> id;
        cin.ignore();

        if (findBookById(id) != NULL) {
            cout << "Book ID already exists!\n";
            return;
        }

        Book b;
        b.setBook(id);
        books.push_back(b); // Copy constructor runs
        refreshStudentPointers();
        saveToFile();
        cout << "Book added successfully! Total Copies: " << Book::getTotalBooks() << endl;
    }

    void updateBook() {
        int id;
        cout << "\n--- Update Book ---\n";
        cout << "Enter Book ID: ";
        cin >> id;
        cin.ignore();

        Book* b = findBookById(id);
        if (b == NULL) {
            cout << "Book not found!\n";
            return;
        }
        b->updateBook();
        saveToFile();
    }

    void deleteBook() {
        int id;
        cout << "\n--- Delete Book ---\n";
        cout << "Enter Book ID: ";
        cin >> id;
        cin.ignore();

        for (int i = 0; i < (int)books.size(); i++) {
            if (books[i].getBookId() == id) {
                if (books[i].getAvailableCopies() < books[i].getTotalCopies()) {
                    cout << "Cannot delete! Some copies are currently issued.\n";
                    return;
                }
                Book::reduceTotalBooks(books[i].getTotalCopies());
                books.erase(books.begin() + i);
                refreshStudentPointers();
                saveToFile();
                cout << "Book deleted!\n";
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void viewAllBooks() const {
        cout << "\n--------------------------------------------------------------------\n";
        cout << left << setw(10) << "Book ID" << setw(30) << "Title"
             << setw(22) << "Author" << "Avail/Total\n";
        cout << "--------------------------------------------------------------------\n";
        for (int i = 0; i < (int)books.size(); i++) {
            books[i].display();
        }
        cout << "--------------------------------------------------------------------\n";
        cout << "Total Copies in Library: " << Book::getTotalBooks() << endl;
    }

    // Function Overloading 1: Search by ID
    void searchBook(int id) const {
        for (int i = 0; i < (int)books.size(); i++) {
            if (books[i].getBookId() == id) {
                books[i].display();
                return;
            }
        }
        cout << "Book not found!\n";
    }

    // Function Overloading 2: Search by Title or Author
    void searchBook(string text) const {
        bool found = false;
        for (int i = 0; i < (int)books.size(); i++) {
            if (books[i].getTitle().find(text) != string::npos ||
                books[i].getAuthor().find(text) != string::npos) {
                books[i].display();
                found = true;
            }
        }
        if (!found) cout << "No matching book found!\n";
    }

    void searchBookMenu() const {
        int ch;
        cout << "\n1. Search by Book ID\n2. Search by Title/Author\nChoice: ";
        cin >> ch;
        cin.ignore();

        if (ch == 1) {
            int id;
            cout << "Enter Book ID: ";
            cin >> id;
            cin.ignore();
            searchBook(id);
        } else if (ch == 2) {
            string text;
            cout << "Enter Title or Author: ";
            getline(cin, text);
            searchBook(text);
        } else {
            cout << "Invalid choice!\n";
        }
    }

    // Student Functions
    void registerStudent() {
        int sapId;
        cout << "\n--- Register Student ---\n";
        cout << "Enter SAP ID: ";
        cin >> sapId;
        cin.ignore();

        if (findStudent(sapId) != NULL) {
            cout << "SAP ID already registered!\n";
            return;
        }

        Student s;
        s.registerStudent(sapId);
        students.push_back(s);
        refreshStudentPointers();
        saveToFile();
        cout << "Student registered successfully!\n";
    }

    void viewAllStudents() const {
        cout << "\n--------------------------------------------------------------------\n";
        cout << left << setw(12) << "SAP ID" << setw(22) << "Name"
             << setw(16) << "Contact" << setw(14) << "Issued" << "Fine\n";
        cout << "--------------------------------------------------------------------\n";
        for (int i = 0; i < (int)students.size(); i++) {
            students[i].display();
        }
        cout << "Total Students: " << Student::getTotalStudents() << endl;
    }

    void deleteStudent() {
        int sapId;
        cout << "\n--- Delete Student ---\n";
        cout << "Enter SAP ID: ";
        cin >> sapId;
        cin.ignore();

        for (int i = 0; i < (int)students.size(); i++) {
            if (students[i].getId() == sapId) {
                if (students[i].getIssuedCount() > 0) {
                    cout << "Cannot delete! Student still has issued books.\n";
                    return;
                }
                students.erase(students.begin() + i);
                Student::reduceTotalStudents();
                refreshStudentPointers();
                saveToFile();
                cout << "Student deleted!\n";
                return;
            }
        }
        cout << "Student not found!\n";
    }

    // Issue, Return & Fine Calculation
    // Pass by reference
    bool issueBook(Student& s, Book& b) {
        if (!s.canIssue()) {
            cout << "Max limit reached (3 books).\n";
            return false;
        }
        if (!b.isAvailable()) {
            cout << "Book not available!\n";
            return false;
        }

        for (int i = 0; i < (int)issuedList.size(); i++) {
            if (issuedList[i].studentId == s.getId() && issuedList[i].bookId == b.getBookId()) {
                cout << "You have already issued this book!\n";
                return false;
            }
        }

        int d, m, y;
        cout << "Enter Issue Date (Day Month Year): ";
        cin >> d >> m >> y;
        cin.ignore();

        // Add 14 days for due date
        int dueD = d + 14;
        int dueM = m;
        int dueY = y;
        if (dueD > 30) {
            dueD -= 30;
            dueM++;
            if (dueM > 12) {
                dueM = 1;
                dueY++;
            }
        }

        b.issueCopy();
        s.incrementIssued();
        s.addBookPtr(&b);

        IssueRecord rec = {b.getBookId(), s.getId(), d, m, y, dueD, dueM, dueY};
        issuedList.push_back(rec);

        saveToFile();
        cout << "Book Issued! Due Date: " << dueD << "/" << dueM << "/" << dueY << endl;
        return true;
    }

    // Pass by value
    int calculateFine(int daysLate) const {
        if (daysLate <= 0) return 0;
        return daysLate * 10; // Rs. 10 per day
    }

    // Pass by reference
    void returnBook(Student& s, Book& b) {
        for (int i = 0; i < (int)issuedList.size(); i++) {
            if (issuedList[i].studentId == s.getId() && issuedList[i].bookId == b.getBookId()) {
                int retD, retM, retY;
                cout << "Due Date was: " << issuedList[i].dueDay << "/"
                     << issuedList[i].dueMonth << "/" << issuedList[i].dueYear << endl;
                cout << "Enter Return Date (Day Month Year): ";
                cin >> retD >> retM >> retY;
                cin.ignore();

                int dueDays = (issuedList[i].dueYear * 360) + (issuedList[i].dueMonth * 30) + issuedList[i].dueDay;
                int retDays = (retY * 360) + (retM * 30) + retD;
                int daysLate = retDays - dueDays;

                int fine = calculateFine(daysLate);
                if (fine > 0) {
                    s.addFine(fine);
                    cout << "Late by " << daysLate << " days. Fine: Rs. " << fine << endl;
                } else {
                    cout << "Returned on time! No fine.\n";
                }

                b.returnCopy();
                s.decrementIssued();
                issuedList.erase(issuedList.begin() + i);
                refreshStudentPointers();
                saveToFile();
                cout << "Book returned!\n";
                return;
            }
        }
        cout << "You have not issued this book!\n";
    }

    void viewIssuedBooks() const {
        cout << "\n--- Issued Books ---\n";
        if (issuedList.empty()) {
            cout << "No issued books.\n";
            return;
        }
        for (int i = 0; i < (int)issuedList.size(); i++) {
            cout << "Book ID: " << issuedList[i].bookId
                 << " | SAP ID: " << issuedList[i].studentId
                 << " | Issue: " << issuedList[i].issueDay << "/" << issuedList[i].issueMonth << "/" << issuedList[i].issueYear
                 << " | Due: " << issuedList[i].dueDay << "/" << issuedList[i].dueMonth << "/" << issuedList[i].dueYear << endl;
        }
    }

    // Pass by const reference
    void viewMyBooks(const Student& s) const {
        cout << "\n--- My Account ---\n";
        cout << "Name: " << s.getName() << " | SAP ID: " << s.getId()
             << " | Total Fine: Rs. " << s.getTotalFine() << endl;
        for (int i = 0; i < (int)issuedList.size(); i++) {
            if (issuedList[i].studentId == s.getId()) {
                cout << "Book ID: " << issuedList[i].bookId
                     << " | Due Date: " << issuedList[i].dueDay << "/"
                     << issuedList[i].dueMonth << "/" << issuedList[i].dueYear << endl;
            }
        }
    }

    // File Handling
    void saveToFile() const {
        ofstream bFile("books.txt");
        for (int i = 0; i < (int)books.size(); i++) {
            bFile << books[i].getBookId() << "|" << books[i].getTitle() << "|"
                  << books[i].getAuthor() << "|" << books[i].getTotalCopies() << "|"
                  << books[i].getAvailableCopies() << "\n";
        }
        bFile.close();

        ofstream sFile("students.txt");
        for (int i = 0; i < (int)students.size(); i++) {
            sFile << students[i].getId() << "|" << students[i].getName() << "|"
                  << students[i].getContactNo() << "|" << students[i].getPassword() << "|"
                  << students[i].getIssuedCount() << "|" << students[i].getTotalFine() << "\n";
        }
        sFile.close();

        ofstream iFile("issued.txt");
        for (int i = 0; i < (int)issuedList.size(); i++) {
            iFile << issuedList[i].bookId << "|" << issuedList[i].studentId << "|"
                  << issuedList[i].issueDay << "|" << issuedList[i].issueMonth << "|" << issuedList[i].issueYear << "|"
                  << issuedList[i].dueDay << "|" << issuedList[i].dueMonth << "|" << issuedList[i].dueYear << "\n";
        }
        iFile.close();
    }

    void loadFromFile() {
        books.clear();
        students.clear();
        issuedList.clear();
        Book::resetTotalBooks();
        Student::resetTotalStudents();

        ifstream bFile("books.txt");
        if (bFile.is_open()) {
            string line;
            while (getline(bFile, line)) {
                if (line.empty()) continue;
                stringstream ss(line);
                string id, t, a, tot, avail;
                getline(ss, id, '|'); getline(ss, t, '|'); getline(ss, a, '|');
                getline(ss, tot, '|'); getline(ss, avail, '|');
                Book b;
                b.loadBookData(stoi(id), t, a, stoi(tot), stoi(avail));
                books.push_back(b);
            }
            bFile.close();
        } else {
            books.push_back(Book(101, "Programming Fundamentals", "D.S. Malik", 5));
            books.push_back(Book(102, "Data Structures", "Seymour Lipschutz", 4));
            books.push_back(Book(103, "Calculus", "Howard Anton", 3));
        }

        ifstream sFile("students.txt");
        if (sFile.is_open()) {
            string line;
            while (getline(sFile, line)) {
                if (line.empty()) continue;
                stringstream ss(line);
                string id, n, c, p, cnt, f;
                getline(ss, id, '|'); getline(ss, n, '|'); getline(ss, c, '|');
                getline(ss, p, '|'); getline(ss, cnt, '|'); getline(ss, f, '|');
                Student s;
                s.loadStudentData(stoi(id), n, c, p, stoi(cnt), stoi(f));
                students.push_back(s);
            }
            sFile.close();
        }

        ifstream iFile("issued.txt");
        if (iFile.is_open()) {
            string line;
            while (getline(iFile, line)) {
                if (line.empty()) continue;
                stringstream ss(line);
                string bId, sId, iD, iM, iY, dD, dM, dY;
                getline(ss, bId, '|'); getline(ss, sId, '|');
                getline(ss, iD, '|'); getline(ss, iM, '|'); getline(ss, iY, '|');
                getline(ss, dD, '|'); getline(ss, dM, '|'); getline(ss, dY, '|');
                IssueRecord rec = {stoi(bId), stoi(sId), stoi(iD), stoi(iM), stoi(iY), stoi(dD), stoi(dM), stoi(dY)};
                issuedList.push_back(rec);
            }
            iFile.close();
        }

        refreshStudentPointers();
        saveToFile();
    }

    // Start Menu
    void startMenu() {
        int choice;
        do {
            cout << "\n====================================\n";
            cout << "     LIBRARY MANAGEMENT SYSTEM      \n";
            cout << "====================================\n";
            cout << "1. Librarian Login\n";
            cout << "2. Student Login\n";
            cout << "3. Register as New Student\n";
            cout << "0. Exit\n";
            cout << "Enter choice: ";
            cin >> choice;
            cin.ignore();

            switch (choice) {
                case 1:
                    currentUser = &librarian; // Base pointer -> Librarian
                    if (currentUser->login()) {
                        currentUser->display();
                        librarian.librarianMenu(*this);
                    }
                    currentUser = NULL;
                    break;

                case 2: {
                    int sapId;
                    cout << "\n--- Student Login ---\n";
                    cout << "Enter SAP ID: ";
                    cin >> sapId;
                    cin.ignore();

                    Student* s = findStudent(sapId);
                    if (s == NULL) {
                        cout << "Student not found!\n";
                        break;
                    }
                    currentUser = s; // Base pointer -> Student
                    if (currentUser->login()) {
                        cout << "Welcome " << currentUser->getName() << "!\n";
                        s->studentMenu(*this);
                    } else {
                        cout << "Wrong password!\n";
                    }
                    currentUser = NULL;
                    break;
                }

                case 3:
                    registerStudent();
                    break;

                case 0:
                    saveToFile();
                    cout << "Data saved. Goodbye!\n";
                    break;

                default:
                    cout << "Invalid choice!\n";
            }
        } while (choice != 0);
    }
};

// Menus
void Librarian::librarianMenu(Library& lib) {
    int choice;
    do {
        cout << "\n--- Librarian Menu ---\n";
        cout << "1. Add Book\n2. Update Book\n3. Delete Book\n4. View All Books\n";
        cout << "5. Search Book\n6. View All Students\n7. Delete Student\n";
        cout << "8. View Issued Books\n0. Logout\nChoice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: lib.addBook(); break;
            case 2: lib.updateBook(); break;
            case 3: lib.deleteBook(); break;
            case 4: lib.viewAllBooks(); break;
            case 5: lib.searchBookMenu(); break;
            case 6: lib.viewAllStudents(); break;
            case 7: lib.deleteStudent(); break;
            case 8: lib.viewIssuedBooks(); break;
            case 0: cout << "Logged out.\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);
}

void Student::studentMenu(Library& lib) {
    int choice;
    do {
        cout << "\n--- Student Menu ---\n";
        cout << "1. View All Books\n2. Search Book\n3. Issue Book\n";
        cout << "4. Return Book\n5. My Account (Issued Books & Fine)\n0. Logout\nChoice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: lib.viewAllBooks(); break;
            case 2: lib.searchBookMenu(); break;
            case 3: {
                int bookId;
                cout << "Enter Book ID: ";
                cin >> bookId;
                cin.ignore();
                Book* b = lib.findBookById(bookId);
                if (b != NULL) lib.issueBook(*this, *b);
                else cout << "Book not found!\n";
                break;
            }
            case 4: {
                int bookId;
                cout << "Enter Book ID: ";
                cin >> bookId;
                cin.ignore();
                Book* b = lib.findBookById(bookId);
                if (b != NULL) lib.returnBook(*this, *b);
                else cout << "Book not found!\n";
                break;
            }
            case 5: lib.viewMyBooks(*this); break;
            case 0: cout << "Logged out.\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);
}

int main() {
    Library lib;
    lib.startMenu();
    return 0;
}