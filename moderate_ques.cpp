/*C++ OOPs – Moderate Level Questions
Q1. Student Management System
Question: Create a Student class with private data members name, rollNumber and marks. Create functions to accept student details, calculate the grade and display the student information.

Concepts: Classes, objects, encapsulation, member functions.*/

#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    float marks;

public:
    void inputDetails() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter roll number: ";
        cin >> rollNumber;

        cout << "Enter marks: ";
        cin >> marks;
    }

    char calculateGrade() {
        if (marks >= 90)
            return 'A';
        else if (marks >= 75)
            return 'B';
        else if (marks >= 60)
            return 'C';
        else if (marks >= 40)
            return 'D';
        else
            return 'F';
    }

    void displayDetails() {
        cout << "\nStudent Details\n";
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: " << marks << endl;
        cout << "Grade: " << calculateGrade() << endl;
    }
};

int main() {
    Student s1;

    s1.inputDetails();
    s1.displayDetails();

    return 0;
}



/*Q2. Bank Account Using Constructor and Encapsulation
Question: Create a BankAccount class with a private balance. Use a constructor to initialize the account. Implement deposit, withdrawal and balance display functions. Do not allow invalid deposits or withdrawals.

Concepts: Constructors, encapsulation, validation.*/

#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double initialBalance) {
        balance = (initialBalance >= 0) ? initialBalance : 0;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful\n";
        } else {
            cout << "Invalid deposit amount\n";
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount\n";
        }
        else if (amount > balance) {
            cout << "Insufficient balance\n";
        }
        else {
            balance -= amount;
            cout << "Withdrawal successful\n";
        }
    }

    void displayBalance() {
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account(5000);

    account.displayBalance();

    account.deposit(2000);
    account.withdraw(1500);

    account.displayBalance();

    return 0;
}



// Q3. Employee Salary System Using Inheritance
// Question: Create a base class Employee containing employee name and ID. Create a derived class Manager that additionally stores a bonus. Calculate and display the total salary.

// Concepts: Single inheritance, protected members, function overriding.

#include <iostream>
using namespace std;

class Employee {
protected:
    string name;
    int id;
    double salary;

public:
    void inputEmployee() {
        cout << "Enter employee name: ";
        cin >> name;

        cout << "Enter employee ID: ";
        cin >> id;

        cout << "Enter basic salary: ";
        cin >> salary;
    }

    virtual double calculateSalary() {
        return salary;
    }
};

class Manager : public Employee {
private:
    double bonus;

public:
    void inputManager() {
        inputEmployee();

        cout << "Enter bonus: ";
        cin >> bonus;
    }

    double calculateSalary() override {
        return salary + bonus;
    }

    void display() {
        cout << "\nEmployee Name: " << name << endl;
        cout << "Employee ID: " << id << endl;
        cout << "Total Salary: " << calculateSalary() << endl;
    }
};

int main() {
    Manager m1;

    m1.inputManager();
    m1.display();

    return 0;
}



// Q4. Shape Calculator Using Runtime Polymorphism
// Question: Create a base class Shape with a virtual function area(). Create derived classes Rectangle and Circle. Calculate their areas using a base-class pointer.

// Concepts: Runtime polymorphism, virtual functions, function overriding.

#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() {
        cout << "Calculating area..." << endl;
    }

    virtual ~Shape() {}
};

class Rectangle : public Shape {
private:
    double length, breadth;

public:
    Rectangle(double l, double b) {
        length = l;
        breadth = b;
    }

    void area() override {
        cout << "Rectangle Area: "
             << length * breadth << endl;
    }
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    void area() override {
        cout << "Circle Area: "
             << 3.14159 * radius * radius << endl;
    }
};

int main() {
    Rectangle r(10, 5);
    Circle c(7);

    Shape* ptr;

    ptr = &r;
    ptr->area();

    ptr = &c;
    ptr->area();

    return 0;
}



