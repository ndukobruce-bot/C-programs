#include <iostream>

using namespace std;

class Shape {
public:
    virtual void draw() const {
        cout << "Drawing Shape\n";
    }

    virtual ~Shape() {}
};

class Circle : public Shape {
public:
    void draw() const {
        cout << "Drawing Circle\n";
    }
};

class Rectangle : public Shape {
public:
    void draw() const {
        cout << "Drawing Rectangle\n";
    }
};

class Triangle : public Shape {
public:
    void draw() const {
        cout << "Drawing Triangle\n";
    }
};

int main() {
    Circle circle;
    Rectangle rectangle;
    Triangle triangle;

    Shape* shapePointer;

    cout << "===== SHAPE DRAWING SYSTEM =====\n";

    shapePointer = &circle;
    shapePointer->draw();

    shapePointer = &rectangle;
    shapePointer->draw();

    shapePointer = &triangle;
    shapePointer->draw();

    return 0;
}
