#include <iostream>
using namespace std;

class Shape {
public:
    virtual void calculateArea() = 0;   // pure virtual
    virtual ~Shape() {}
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    void calculateArea() {
        cout << "Circle area: " << 3.14159 * radius * radius << endl;
    }
};

class Rectangle : public Shape {
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    void calculateArea() {
        cout << "Rectangle area: " << length * width << endl;
    }
};

int main() {
    Shape* shape;
    Circle c(5);
    Rectangle r(4, 6);

    shape = &c; shape->calculateArea();
    shape = &r; shape->calculateArea();
    return 0;
}
