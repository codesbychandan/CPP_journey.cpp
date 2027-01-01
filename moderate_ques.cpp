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









// Q6. Complex Number Addition Using Operator Overloading
// Question: Create a Complex class with real and imaginary parts. Overload the + operator to add two complex numbers.

#include <iostream>
using namespace std;

class Complex {
private:
    int real, imaginary;

public:
    Complex(int r = 0, int i = 0) {
        real = r;
        imaginary = i;
    }

    Complex operator+(Complex obj) {
        return Complex(real + obj.real,
                       imaginary + obj.imaginary);
    }

    void display() {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main() {
    Complex c1(5, 3);
    Complex c2(2, 4);

    Complex c3 = c1 + c2;

    cout << "First number: ";
    c1.display();

    cout << "Second number: ";
    c2.display();

    cout << "Sum: ";
    c3.display();

    return 0;
}



// Q7. Abstract Class – Payment System
// Question: Create an abstract class Payment with a pure virtual function pay(). Implement it in two derived classes: UPIPayment and CardPayment.

#include <iostream>
using namespace std;

class Payment {
public:
    virtual void pay(double amount) = 0;

    virtual ~Payment() {}
};

class UPIPayment : public Payment {
public:
    void pay(double amount) override {
        cout << "Paid Rs. " << amount
             << " using UPI." << endl;
    }
};

class CardPayment : public Payment {
public:
    void pay(double amount) override {
        cout << "Paid Rs. " << amount
             << " using Card." << endl;
    }
};

int main() {
    UPIPayment upi;
    CardPayment card;

    Payment* ptr;

    ptr = &upi;
    ptr->pay(1500);

    ptr = &card;
    ptr->pay(2500);

    return 0;
}



// Q8. Multiple Inheritance – Student Result System
// Question: Create two base classes Academic and Sports. Derive a class Result from both and calculate the combined score.

#include <iostream>
using namespace std;

class Academic {
protected:
    int marks;

public:
    void setMarks(int m) {
        marks = m;
    }
};

class Sports {
protected:
    int sportsScore;

public:
    void setSportsScore(int s) {
        sportsScore = s;
    }
};

class Result : public Academic, public Sports {
public:
    void displayResult() {
        cout << "Academic Marks: " << marks << endl;
        cout << "Sports Score: " << sportsScore << endl;

        cout << "Combined Score: "
             << marks + sportsScore << endl;
    }
};

int main() {
    Result student;

    student.setMarks(85);
    student.setSportsScore(10);

    student.displayResult();

    return 0;
}



// Q9. Static Data Member – Count Objects
// Question: Create a class Employee with a static data member that counts how many objects have been created.

#include <iostream>
using namespace std;

class Employee {
private:
    static int count;

public:
    Employee() {
        count++;
    }

    static void displayCount() {
        cout << "Total Employees: " << count << endl;
    }
};

int Employee::count = 0;

int main() {
    Employee e1;
    Employee e2;

    Employee::displayCount();

    Employee e3;
    Employee e4;

    Employee::displayCount();

    return 0;
}



// Q10. Composition – Car and Engine
// Question: Create an Engine class and a Car class. The Car class should contain an Engine object and use it to start the car.

#include <iostream>
using namespace std;

class Engine {
public:
    void start() {
        cout << "Engine started." << endl;
    }
};

class Car {
private:
    Engine engine;

public:
    void startCar() {
        cout << "Starting car..." << endl;

        engine.start();

        cout << "Car is ready to move." << endl;
    }
};

int main() {
    Car myCar;

    myCar.startCar();

    return 0;
}


// ==========================================
// Q11. Copy Constructor
// ==========================================

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;

public:
    // Parameterized constructor
    Student(string n, int r) {
        name = n;
        rollNo = r;
    }

    // Copy constructor
    Student(const Student &s) {
        name = s.name;
        rollNo = s.rollNo;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
    }
};

int main() {
    Student s1("Rahul", 101);

    // Copying s1 into s2
    Student s2 = s1;

    cout << "Original Student:" << endl;
    s1.display();

    cout << "\nCopied Student:" << endl;
    s2.display();

    return 0;
}



// ==========================================
// Q12. Friend Function
// ==========================================

#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v) {
        value = v;
    }

    // Declaring friend function
    friend void findGreater(Number n1, Number n2);
};

// Friend function definition
void findGreater(Number n1, Number n2) {
    if (n1.value > n2.value) {
        cout << n1.value << " is greater." << endl;
    }
    else if (n2.value > n1.value) {
        cout << n2.value << " is greater." << endl;
    }
    else {
        cout << "Both numbers are equal." << endl;
    }
}

int main() {
    Number n1(50);
    Number n2(75);

    findGreater(n1, n2);

    return 0;
}


Q13. Deep Copy Using Copy Constructor
Question: Create a Student class that dynamically allocates memory for marks. Implement a copy constructor to perform a deep copy so that changing one object's marks does not affect the other.
// ==========================================
// Q13. Deep Copy Using Copy Constructor
// ==========================================

#include <iostream>
using namespace std;

class Student {
private:
    int *marks;

public:
    Student(int m) {
        marks = new int(m);
    }

    // Deep copy constructor
    Student(const Student &s) {
        marks = new int(*s.marks);
    }

    void setMarks(int m) {
        *marks = m;
    }

    void display() {
        cout << "Marks: " << *marks << endl;
    }

    ~Student() {
        delete marks;
    }
};

int main() {
    Student s1(85);
    Student s2 = s1;

    s2.setMarks(95);

    cout << "Student 1: ";
    s1.display();

    cout << "Student 2: ";
    s2.display();

    return 0;
}


Concept: Deep Copy, Copy Constructor, Dynamic Memory Allocation, Destructor.
Q14. Operator Overloading for Complex Numbers
Question: Create a Complex class and overload the + and - operators to perform addition and subtraction of two complex numbers.
// ==========================================
// Q14. Operator Overloading
// ==========================================

#include <iostream>
using namespace std;

class Complex {
private:
    int real, imaginary;

public:
    Complex(int r = 0, int i = 0) {
        real = r;
        imaginary = i;
    }

    Complex operator+(Complex c) {
        return Complex(real + c.real,
                       imaginary + c.imaginary);
    }

    Complex operator-(Complex c) {
        return Complex(real - c.real,
                       imaginary - c.imaginary);
    }

    void display() {
        cout << real;

        if (imaginary >= 0)
            cout << " + " << imaginary << "i";
        else
            cout << " - " << -imaginary << "i";

        cout << endl;
    }
};

int main() {
    Complex c1(10, 5);
    Complex c2(4, 3);

    Complex sum = c1 + c2;
    Complex difference = c1 - c2;

    cout << "Addition: ";
    sum.display();

    cout << "Subtraction: ";
    difference.display();

    return 0;
}


Concept: Operator Overloading, Compile-time Polymorphism.
Q15. Virtual Destructor
Question: Create a base class Person and derived class Student. Use a virtual destructor to ensure that both destructors are called correctly when deleting a derived object through a base-class pointer.
// ==========================================
// Q15. Virtual Destructor
// ==========================================

#include <iostream>
using namespace std;

class Person {
public:
    Person() {
        cout << "Person Constructor Called" << endl;
    }

    virtual ~Person() {
        cout << "Person Destructor Called" << endl;
    }
};

class Student : public Person {
public:
    Student() {
        cout << "Student Constructor Called" << endl;
    }

    ~Student() {
        cout << "Student Destructor Called" << endl;
    }
};

int main() {
    Person *ptr = new Student();

    delete ptr;

    return 0;
}


// Concept: Virtual Destructor, Inheritance, Runtime Polymorphism.


