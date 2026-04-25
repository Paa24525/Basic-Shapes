#include <iostream>
#include <iomanip>
#include "BasicShape.h"
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"

using namespace std;

void printShape(BasicShape* shape) {
    cout << left << setw(18) << shape->getName()
        << "Area: " << fixed << setprecision(2)
        << shape->getArea() << endl;
}

int main() {
    cout << "======================================" << endl;
    cout << " Basic Shapes Polymorphism Program" << endl;
    cout << "======================================" << endl;

    Rectangle rect1(10, 5, "Big Rectangle");
    Rectangle rect2(4, 3, "Small Rectangle");

    Circle circle1(0, 0, 6, "Big Circle");
    Circle circle2(2, 3, 2.5, "Small Circle");

    Square square1(7, "Main Square");

    BasicShape* shapes[5];

    shapes[0] = &rect1;
    shapes[1] = &rect2;
    shapes[2] = &circle1;
    shapes[3] = &circle2;
    shapes[4] = &square1;

    cout << "\n--- Original Shape Areas ---" << endl;

    for (int i = 0; i < 5; i++) {
        shapes[i]->calcArea();
        printShape(shapes[i]);
    }

    cout << "\n--- Testing Rectangle Setters ---" << endl;
    cout << "Before changing Big Rectangle:" << endl;
    printShape(&rect1);

    rect1.setLength(12);
    cout << "After changing length to 12:" << endl;
    printShape(&rect1);

    rect1.setWidth(8);
    cout << "After changing width to 8:" << endl;
    printShape(&rect1);

    cout << "\n--- Testing Circle Setters ---" << endl;
    cout << "Before changing Big Circle:" << endl;
    printShape(&circle1);

    circle1.setRadius(10);
    cout << "After changing radius to 10:" << endl;
    printShape(&circle1);

    circle1.setXCenter(5);
    circle1.setYCenter(5);
    cout << "After moving center to (5, 5):" << endl;
    printShape(&circle1);

    cout << "\n--- Testing Square Setter ---" << endl;
    cout << "Before changing Main Square:" << endl;
    printShape(&square1);

    square1.setSide(9);
    cout << "After changing side to 9:" << endl;
    printShape(&square1);

    cout << "\nProgram finished successfully." << endl;

    return 0;
}