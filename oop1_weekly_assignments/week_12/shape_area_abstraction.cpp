#include <iomanip>
#include <iostream>

using namespace std;

class Shape {
public:
    virtual double calculateArea() const = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    double calculateArea() const {
        const double pi = 3.14159;
        return pi * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) : length(l), width(w) {}

    double calculateArea() const {
        return length * width;
    }
};

int main() {
    double radius;
    double length;
    double width;

    cout << "Enter circle radius: ";
    cin >> radius;

    cout << "Enter rectangle length: ";
    cin >> length;

    cout << "Enter rectangle width: ";
    cin >> width;

    Circle circle(radius);
    Rectangle rectangle(length, width);

    Shape* shapePointer;

    cout << fixed << setprecision(2);

    shapePointer = &circle;
    cout << "\nCircle area: " << shapePointer->calculateArea() << '\n';

    shapePointer = &rectangle;
    cout << "Rectangle area: " << shapePointer->calculateArea() << '\n';

    return 0;
}
