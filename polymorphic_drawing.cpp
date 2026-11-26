
#include <iostream>
#include <vector>
using namespace std;

// Abstract base class
class Shape {
public:
    virtual void draw() = 0;

    virtual ~Shape() {}
};

// Circle class
class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing a Circle" << endl;
    }
};

// Rectangle class
class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing a Rectangle" << endl;
    }
};

// Triangle class
class Triangle : public Shape {
public:
    void draw() override {
        cout << "Drawing a Triangle" << endl;
    }
};

// Polymorphic function
void renderCanvas(Shape* s) {
    s->draw();
}

int main() {
    vector<Shape*> canvas;

    canvas.push_back(new Circle());
    canvas.push_back(new Rectangle());
    canvas.push_back(new Triangle());
    canvas.push_back(new Circle());

    cout << "--- Rendering Canvas ---" << endl;

    for (int i = 0; i < canvas.size(); i++) {
        renderCanvas(canvas[i]);
    }

    cout << "\n--- Cleaning Up Memory ---" << endl;

    for (int i = 0; i < canvas.size(); i++) {
        delete canvas[i];
    }

    return 0;
}
