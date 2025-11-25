#include <iostream>
using namespace std;

class Shape {
public:
    virtual ~Shape() {}                         // virtual destructor
    virtual float calculateArea() = 0;          // pure virtual function
};

class Circle : public Shape {
private:
    float radius;
public:
    Circle(float r) : radius(r) {}
    float calculateArea() override {            // OK with -std=c++11
        return 3.14f * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    float width, height;
public:
    Rectangle(float w, float h) : width(w), height(h) {}
    float calculateArea() override {
        return width * height;
    }
};

int main() {
    Shape* s1 = new Circle(5.0f);
    Shape* s2 = new Rectangle(4.0f, 6.0f);

    cout << "Circle area: " << s1->calculateArea() << endl;
    cout << "Rectangle area: " << s2->calculateArea() << endl;

    delete s1;       // now safe, Shape has virtual destructor
    delete s2;

    return 0;
}
