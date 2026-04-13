#include <iostream>
#include <cmath>

using namespace std;

class Shape {
protected:
	string name;

public:

	Shape(string n) {
		name = n;
	};

	virtual double getArea() {
		return 0;
	}

	virtual double getPerimeter() {
		return 0;
	}

	void printAreaToScreen(Shape* s) {
		cout << "I like to do math! Here is the area of this shape..." << s->getArea() << endl << "The name of this shape is: " << s->name;
	}
};

class Circle : public Shape {
private:
	double radius, diameter = radius * 2;

public:

	Circle(double r) : Shape("circle") {
		radius = r;
	}

	double circle_area() {
		return getArea() + 3.14159 * pow(radius, 2);
	}

	double circle_perimeter() {
		return getPerimeter() + 2 * 3.14159 * radius;
	}

	void printAreaToScreen() {
		Shape::printAreaToScreen(this);
	}
};

class Rectangle : public Shape {
private:
	double length, width;

public:
	Rectangle(double l, double w) : Shape("Rectangle") {
		length = l;
		width = w;
	}

	double rectangle_area() {
		return getArea() + length * width;
	}

	double rectangle_perimeter() {
		return getPerimeter() + (2 * length) + (2 * width);
	}

	void printAreaToScreen() {
		Shape::printAreaToScreen(this);
	}

};

class Square : public Rectangle {
private:
	double side;

public:
	Square(double s) : Rectangle(s, s) {
		side = s;
	}

	double square_area() {
		return getArea() + side * side;
	}

	double square_perimeter() {
		return getPerimeter() + (4 * side);
	}

	void printAreaToScreen() {
		Shape::printAreaToScreen(this);
	}

};

class RightTriangle : public Shape {
private:
	double length, width;

public:
	RightTriangle(double l, double w) : Shape("Right Triangle") {
		length = l;
		width = w;
	}

	double rightTriangle_area() {
		return getArea() + ( (length * width) / 2 );
	}

	double rightTriangle_perimeter() {
		return getPerimeter() + length + width + (sqrt ( pow(length, 2) + pow(width, 2) ) );
	}

	void printAreaToScreen() {
		Shape::printAreaToScreen(this);
	}
};

class IsocelesRightTriangle : public RightTriangle {
private:
	double length, width;

public:
	IsocelesRightTriangle(double l, double w) : RightTriangle(length, width){
		length = l;
		width = w;
	}

	double isocelesrightTriangle_area() {
		return getArea() + ( (length * width) / 2);
	}

	double isocelesrightTriangle_perimeter() {
		return getPerimeter() + length + width + ( length * (sqrt (2) ) );
	}

	void printAreaToScreen() {
		Shape::printAreaToScreen(this);
	}
};

int main() {


	Circle b = Circle(5);
	b.printAreaToScreen();
	cout << endl << b.circle_area() << endl;
	cout << endl << b.circle_perimeter() << endl ;
	


	Rectangle c = Rectangle(6, 8);
	c.printAreaToScreen();
	cout << endl << c.rectangle_area() << endl;
	cout << endl << c.rectangle_perimeter() << endl;


	RightTriangle d = RightTriangle(10, 6);
	c.printAreaToScreen();
	cout << endl << d.rightTriangle_area() << endl;
	cout << endl << d.rightTriangle_perimeter() << endl;



};

