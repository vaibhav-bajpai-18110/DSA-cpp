
#include <bits/stdc++.h>
using namespace std;

// UNIT I - BASIC CONCEPTS OF C++

// Structure
struct StudentInfo {
    int roll;
    string name;
};

// Union
union Data {
    int i;
    float f;
};

// Enumeration
enum Day {
    Monday, Tuesday, Wednesday
};

// Class and objects
class Student {
private:
    int roll;
    string name;

public:
    static int count;

    // Default constructor
    Student() {
        roll = 0;
        name = "Unknown";
        count++;
    }

    // Parameterized constructor with default argument
    Student(int r, string n = "Student") {
        roll = r;
        name = n;
        count++;
    }

    // Copy constructor
    Student(const Student &s) {
        roll = s.roll;
        name = s.name;
        count++;
    }

    // Inline member function
    inline void display() {
        cout << roll << " " << name << endl;
    }

    // Non-inline member function
    void show();

    // Static member function
    static void showCount() {
        cout << "Total objects: " << count << endl;
    }

    // Friend function
    friend void showStudent(Student s);

    // Friend class
    friend class Teacher;
};

int Student::count = 0;

void Student::show() {
    cout << "Student: " << name << endl;
}

void showStudent(Student s) {
    cout << "Roll: " << s.roll << endl;
}

class Teacher {
public:
    void show(Student s) {
        cout << "Teacher accessing: " << s.name << endl;
    }
};

// Function overloading
int add(int a, int b) {
    return a + b;
}

float add(float a, float b) {
    return a + b;
}

// Function with default argument
int multiply(int a, int b = 2) {
    return a * b;
}

// Call by value
void changeValue(int x) {
    x = 100;
}

// Call by address
void changeAddress(int *x) {
    *x = 100;
}

// Call by reference
void changeReference(int &x) {
    x = 200;
}

// Function recursion
int factorial(int n) {
    if (n <= 1)
        return 1;

    return n * factorial(n - 1);
}

// Manipulator function
ostream& newLine(ostream &out) {
    out << "\n";
    return out;
}

// UNIT II - POINTERS, ARRAYS AND STRINGS

class PointerDemo {
public:
    int value;

    PointerDemo(int v) {
        value = v;
    }

    void display() {
        cout << value << endl;
    }
};

class ArrayDemo {
public:
    int arr[3][3];

    void input() {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                arr[i][j] = i + j;
            }
        }
    }

    void display() {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                cout << arr[i][j] << " ";
            }
            cout << endl;
        }
    }
};

// Pointer as a data member
class DynamicArray {
    int *ptr;

public:
    DynamicArray(int n) {
        ptr = new int[n];

        for (int i = 0; i < n; i++)
            ptr[i] = i + 1;
    }

    ~DynamicArray() {
        delete[] ptr;
    }

    void display() {
        for (int i = 0; i < 5; i++)
            cout << ptr[i] << " ";

        cout << endl;
    }
};

// this pointer
class ThisDemo {
    int x;

public:
    ThisDemo& setValue(int x) {
        this->x = x;
        return *this;
    }

    void display() {
        cout << x << endl;
    }
};

// Array of objects
class Employee {
public:
    int id;

    Employee(int i) {
        id = i;
    }

    void display() {
        cout << "Employee ID: " << id << endl;
    }
};

// UNIT III - CONSTRUCTORS, DESTRUCTORS AND FILE HANDLING

class FileStudent {
public:
    int roll;
    char name[30];

    FileStudent() {
        roll = 0;
        strcpy(name, "Unknown");
    }

    FileStudent(int r, const char *n) : roll(r) {
        strcpy(name, n);
    }
};

// Initializer list
class InitializerDemo {
    int x;
    int y;

public:
    InitializerDemo(int a, int b) : x(a), y(b) {
    }

    void display() {
        cout << x << " " << y << endl;
    }
};

// Dynamic constructor and copy constructor
class DynamicDemo {
    int *ptr;

public:
    DynamicDemo(int x) {
        ptr = new int(x);
    }

    // Deep copy
    DynamicDemo(const DynamicDemo &d) {
        ptr = new int(*d.ptr);
    }

    void display() {
        cout << *ptr << endl;
    }

    ~DynamicDemo() {
        delete ptr;
    }
};

// UNIT IV - OPERATOR OVERLOADING AND INHERITANCE

class Number {
public:
    int x;

    Number(int a = 0) {
        x = a;
    }

    // Unary operator overloading
    void operator-() {
        x = -x;
    }

    // Binary operator overloading
    Number operator+(Number n) {
        return Number(x + n.x);
    }

    void display() {
        cout << x << endl;
    }

    // Class to basic type conversion
    operator int() {
        return x;
    }
};

// Basic type to class type conversion
class Convert {
public:
    int x;

    Convert(int a) {
        x = a;
    }

    void display() {
        cout << x << endl;
    }
};

// Base class
class Base {
public:
    int a;

    Base() {
        cout << "Base constructor" << endl;
    }

    void show() {
        cout << "Base class" << endl;
    }

    virtual ~Base() {
        cout << "Base destructor" << endl;
    }
};

// Single inheritance
class Derived : public Base {
public:
    Derived() {
        cout << "Derived constructor" << endl;
    }

    void show() {
        cout << "Derived class" << endl;
    }

    ~Derived() {
        cout << "Derived destructor" << endl;
    }
};

// Multilevel inheritance
class A {
public:
    void showA() {
        cout << "Class A" << endl;
    }
};

class B : public A {
public:
    void showB() {
        cout << "Class B" << endl;
    }
};

class C : public B {
public:
    void showC() {
        cout << "Class C" << endl;
    }
};

// Multiple inheritance
class X {
public:
    void display() {
        cout << "Class X" << endl;
    }
};

class Y {
public:
    void display() {
        cout << "Class Y" << endl;
    }
};

class Z : public X, public Y {
public:
    void show() {
        X::display();  // Resolving ambiguity
        Y::display();
    }
};

// Hierarchical inheritance
class Parent {
public:
    void parentFunction() {
        cout << "Parent" << endl;
    }
};

class Child1 : public Parent {};
class Child2 : public Parent {};

// Virtual base class
class VBase {
public:
    int x = 10;
};

class V1 : virtual public VBase {};
class V2 : virtual public VBase {};

class V3 : public V1, public V2 {};

// Aggregation
class Address {
public:
    string city = "Phagwara";
};

class Person {
public:
    Address *address;

    Person(Address *a) {
        address = a;
    }

    void display() {
        cout << address->city << endl;
    }
};

// Composition
class Engine {
public:
    void start() {
        cout << "Engine started" << endl;
    }
};

class Car {
    Engine engine;

public:
    void startCar() {
        engine.start();
    }
};

// UNIT V - DYNAMIC MEMORY AND POLYMORPHISM

// Runtime polymorphism
class Animal {
public:
    virtual void sound() {
        cout << "Animal sound" << endl;
    }

    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

// Abstract class and pure virtual function
class Shape {
public:
    virtual void area() = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
public:
    void area() override {
        cout << "Area of circle = " << 3.14 * 5 * 5 << endl;
    }
};

// Concrete class
class Square : public Shape {
public:
    void area() override {
        cout << "Area of square = 25" << endl;
    }
};

// Virtual destructor
class ParentClass {
public:
    virtual ~ParentClass() {
        cout << "Parent destructor" << endl;
    }
};

class ChildClass : public ParentClass {
public:
    ~ChildClass() {
        cout << "Child destructor" << endl;
    }
};

// Self-referential class
class Node {
public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};

// UNIT VI - EXCEPTION HANDLING

void exceptionDemo(int x) {
    try {
        if (x == 0)
            throw runtime_error("Zero is not allowed");

        cout << 100 / x << endl;
    }
    catch (const exception &e) {
        cout << e.what() << endl;
        throw;  // Rethrowing exception
    }
}

// Function template
template <class T>
T maximum(T a, T b) {
    return (a > b) ? a : b;
}

// Class template
template <class T>
class Box {
public:
    T value;

    Box(T x) {
        value = x;
    }

    void display() {
        cout << value << endl;
    }
};

// Class template with inheritance
template <class T>
class DerivedBox : public Box<T> {
public:
    DerivedBox(T x) : Box<T>(x) {}

    void show() {
        this->display();
    }
};

// MAIN FUNCTION

int main() {

    cout << "UNIT I" << endl;

    // cin and cout
    int a, b;
    a = 10;
    b = 20;
    cout << "Sum: " << a + b << endl;

    // Object creation
    Student s1(1, "Vaibhav");
    Student s2 = s1;

    s1.display();
    s1.show();

    showStudent(s1);

    Teacher t;
    t.show(s1);

    Student::showCount();

    // Function overloading
    cout << add(10, 20) << endl;
    cout << add(2.5f, 3.5f) << endl;

    // Default argument
    cout << multiply(5) << endl;

    // Call by value, address and reference
    int x = 10;

    changeValue(x);
    cout << x << endl;

    changeAddress(&x);
    cout << x << endl;

    changeReference(x);
    cout << x << endl;

    // Recursion
    cout << "Factorial: " << factorial(5) << endl;

    // Manipulators
    cout << setw(10) << 100 << endl;
    cout << fixed << setprecision(2) << 12.3456 << endl;
    cout << "New line" << newLine;

    // Structure, union and enum
    StudentInfo st = {1, "Rahul"};
    cout << st.name << endl;

    Data d;
    d.i = 10;
    cout << d.i << endl;

    Day today = Monday;
    cout << today << endl;

    cout << "\nUNIT II" << endl;

    // Pointer
    int num = 10;
    int *p = &num;

    cout << *p << endl;
    cout << p << endl;

    // Pointer arithmetic
    int arr[] = {10, 20, 30};
    int *ptr = arr;

    cout << *ptr << endl;
    ptr++;
    cout << *ptr << endl;

    // Pointer to pointer
    int **pp = &p;
    cout << **pp << endl;

    // Void pointer
    void *vp = &num;
    cout << *(static_cast<int*>(vp)) << endl;

    // Null pointer
    int *nullPtr = nullptr;

    // Wild pointer: uninitialized pointer should not be used.
    // Dangling pointer: pointer referring to deleted memory.
    // Null pointer assignment: assigning nullptr to a pointer.

    // Pointer to object
    PointerDemo obj(50);
    PointerDemo *objPtr = &obj;
    objPtr->display();

    // this pointer
    ThisDemo td;
    td.setValue(100).display();

    // Array of objects
    Employee emp[] = {Employee(1), Employee(2)};
    emp[0].display();
    emp[1].display();

    // Multidimensional array
    int matrix[2][2] = {{1, 2}, {3, 4}};

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    // Multidimensional array inside class
    ArrayDemo ad;
    ad.input();
    ad.display();

    // String class
    string str = "Hello";
    string str2 = " C++";

    str.append(str2);
    cout << str << endl;

    cout << str.length() << endl;
    cout << str.size() << endl;
    cout << str.substr(0, 5) << endl;
    cout << str.find("C++") << endl;

    str.insert(5, " World");
    cout << str << endl;

    str.erase(5, 6);
    cout << str << endl;

    str.replace(0, 5, "Welcome");
    cout << str << endl;

    str.clear();
    cout << str.empty() << endl;

    // Pointer to data member
    class MemberPointer {
    public:
        int value;
    };

    MemberPointer mp;
    mp.value = 50;

    int MemberPointer::*dataPtr = &MemberPointer::value;
    cout << mp.*dataPtr << endl;

    // Pointer and reference difference
    int n = 10;
    int &ref = n;
    int *pointer = &n;

    cout << ref << " " << *pointer << endl;

    // Dynamic memory
    DynamicArray da(5);
    da.display();

    cout << "\nUNIT III" << endl;

    // Constructors and initializer list
    InitializerDemo init(10, 20);
    init.display();

    DynamicDemo dd1(100);
    DynamicDemo dd2 = dd1;

    dd1.display();
    dd2.display();

    // File handling - writing and reading
    ofstream fout("student.txt");

    fout << "Vaibhav" << endl;
    fout << "C++ Programming" << endl;

    fout.close();

    ifstream fin("student.txt");

    string line;

    while (getline(fin, line)) {
        cout << line << endl;
    }

    fin.close();

    // File modes and file stream functions
    fstream file("student.txt", ios::in | ios::out | ios::app);

    if (file.is_open()) {
        file << "File handling example" << endl;
        file.close();
    }

    // Binary file operations
    FileStudent fs(1, "Vaibhav");

    ofstream binaryOut("student.dat", ios::binary);
    binaryOut.write(reinterpret_cast<char*>(&fs), sizeof(fs));
    binaryOut.close();

    FileStudent fs2;

    ifstream binaryIn("student.dat", ios::binary);
    binaryIn.read(reinterpret_cast<char*>(&fs2), sizeof(fs2));

    cout << fs2.roll << " " << fs2.name << endl;

    binaryIn.close();

    // Random file access
    fstream randomFile("random.txt", ios::out | ios::in | ios::trunc);

    randomFile << "Hello C++ Programming";

    randomFile.seekg(6, ios::beg);

    char ch;
    randomFile.get(ch);

    cout << "Character: " << ch << endl;

    randomFile.seekp(6, ios::beg);
    randomFile.put('X');

    randomFile.close();

    // Structure with file operations
    StudentInfo fileStudent = {10, "Aman"};

    ofstream structureFile("structure.dat", ios::binary);
    structureFile.write(reinterpret_cast<char*>(&fileStudent),
                        sizeof(fileStudent));
    structureFile.close();

    cout << "\nUNIT IV" << endl;

    // Operator overloading
    Number n1(10), n2(20);

    Number n3 = n1 + n2;
    n3.display();

    -n1;
    n1.display();

    // Class to basic conversion
    int result = n2;
    cout << result << endl;

    // Basic to class conversion
    Convert c1 = 50;
    c1.display();

    // Single inheritance and overriding
    Derived obj1;
    obj1.show();

    // Multilevel inheritance
    C c;
    c.showA();
    c.showB();
    c.showC();

    // Multiple inheritance
    Z z;
    z.show();

    // Hierarchical inheritance
    Child1 ch1;
    Child2 ch2;

    ch1.parentFunction();
    ch2.parentFunction();

    // Virtual base class
    V3 v;
    cout << v.x << endl;

    // Aggregation
    Address address;
    Person person(&address);
    person.display();

    // Composition
    Car car;
    car.startCar();

    cout << "\nUNIT V" << endl;

    // Dynamic memory allocation using new and delete
    int *dynamicPtr = new int(100);
    cout << *dynamicPtr << endl;
    delete dynamicPtr;
    dynamicPtr = nullptr;

    // Dynamic array allocation
    int *dynamicArray = new int[3]{10, 20, 30};

    for (int i = 0; i < 3; i++)
        cout << dynamicArray[i] << " ";

    delete[] dynamicArray;
    dynamicArray = nullptr;

    // Runtime polymorphism and late binding
    Animal *animal = new Dog();

    animal->sound();

    delete animal;

    // Abstract class and concrete class
    Shape *shape = new Circle();
    shape->area();
    delete shape;

    Square square;
    square.area();

    // Virtual destructor
    ParentClass *parent = new ChildClass();
    delete parent;

    // Self-referential class
    Node first(10);
    Node second(20);

    first.next = &second;

    cout << first.data << " " << first.next->data << endl;

    // Compile-time polymorphism
    cout << add(5, 10) << endl;

    // Early binding: normal non-virtual function calls
    // Late binding: virtual function calls

    // Memory leak: allocated memory not released using delete.
    // Allocation failure: new can throw bad_alloc.

    try {
        int *memory = new int[100];
        delete[] memory;
    }
    catch (const bad_alloc &e) {
        cout << "Memory allocation failed" << endl;
    }

    cout << "\nUNIT VI" << endl;

    // Exception handling
    try {
        exceptionDemo(0);
    }
    catch (const exception &e) {
        cout << "Exception caught in main: " << e.what() << endl;
    }

    // Function template
    cout << maximum(10, 20) << endl;
    cout << maximum(2.5, 5.5) << endl;

    // Class template
    Box<int> box1(100);
    box1.display();

    Box<string> box2("Hello STL");
    box2.display();

    // Class template with inheritance
    DerivedBox<int> db(500);
    db.show();

    // STL - Vector
    vector<int> v1 = {10, 20, 30, 40};

    v1.push_back(50);
    v1.pop_back();

    cout << "Vector: ";

    for (int x : v1)
        cout << x << " ";

    cout << endl;

    // STL - List
    list<int> l1 = {30, 10, 20};

    l1.push_front(5);
    l1.push_back(40);

    l1.sort();

    cout << "List: ";

    for (int x : l1)
        cout << x << " ";

    cout << endl;

    // STL - Algorithms
    sort(v1.begin(), v1.end());

    cout << "Sorted vector: ";

    for (auto it = v1.begin(); it != v1.end(); it++) {
        cout << *it << " ";
    }

    cout << endl;

    // Iterator
    vector<int>::iterator it;

    for (it = v1.begin(); it != v1.end(); it++) {
        cout << *it << " ";
    }

    cout << endl;

    cout << "\nAll C++ concepts revised!" << endl;

    return 0;
}
