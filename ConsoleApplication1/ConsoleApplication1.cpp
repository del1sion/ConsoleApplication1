#include <iostream>
using namespace std;


class Pair {
protected:
    double x;
    double y;
public:
    Pair(double x = 0, double y = 0) : x(x), y(y) {}

    void setX(double value) { x = value; }
    void setY(double value) { y = value; }
    void set(double xVal, double yVal) { x = xVal; y = yVal; }

    double getX() const { return x; }
    double getY() const { return y; }

    virtual double product() const {
        return x * y;
    }


    virtual void print() const {
        cout << "Pair: (" << x << ", " << y << ")\n";
    }

    virtual ~Pair() = default;
};


class Rectangle : public Pair {
public:
    Rectangle(double a = 0, double b = 0) : Pair(a, b) {}

    void setA(double a) { x = a; }
    void setB(double b) { y = b; }

    double getA() const { return x; }
    double getB() const { return y; }

    double perimeter() const {
        return 2 * (x + y);
    }

    double area() const {
        return x * y;
    }

  
    double product() const override {
        return area();
    }

    void print() const override {
        cout << "Rectangle: a = " << x
            << ", b = " << y
            << ", P = " << perimeter()
            << ", S = " << area() << '\n';
    }
};


Pair& processPair(Pair& p) {
    cout << "=== processPair ===\n";
    p.print();
    cout << "product = " << p.product() << "\n\n";
    return p;
}

int main() {
    Pair p(2, 3);
    processPair(p);

    Rectangle r(4, 5);
    processPair(r);

    cout << "Rectangle perimeter: " << r.perimeter() << endl;
    cout << "Rectangle area: " << r.area() << endl;

    return 0;
}
