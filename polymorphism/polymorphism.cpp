#include <iostream>
#include <string>
using namespace std;
class Shape {
public:
	string color;
	Shape(string c): color(c) {}
	virtual void draw() {
		cout << "Parent class draw with color " << color <<endl;
	}
	virtual void erase() {
		cout << "Parent class erase\n";
	}
	virtual void area() {
		cout << "Parent class area\n";
	}
};
class Rectangle : public Shape {
	int length;
	int width;
public:
	Rectangle(string c, int l, int w) :Shape(c) {
		length = l;
		width = w;
	}
	void draw() {
		cout << "Rectangle class draw with color " << color << endl;
	}
	void erase() {
		cout << "Rectangle class erase\n";
	}
	void area() {
		cout << "Rectangle class area\n";
	}

};
class Circle : public Shape {
	int radius;
public:
	Circle(string c, int r) :Shape(c) {
		radius = r;
	}
	void draw() {
		cout << "Circle class draw with color " << color << endl ;
	}
	void erase() {
		cout << "Circle class erase\n";
	}
	void area() {
		cout << "Circle class area\n";
	}
};

int main(){
	Shape* shap_ptr;
	Rectangle r1("Blue", 0,5);
	Circle c1("red", 5);
	shap_ptr = &r1;
	shap_ptr->area();
	shap_ptr->draw();
	shap_ptr->erase();
	shap_ptr = &c1;
	shap_ptr->area();
	shap_ptr->draw();
	shap_ptr->erase();
}