#include "Triangle.h"
#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>

using namespace std;

const double PI = acos(-1.0);

void Triangle::Angle::setGrades(int grades) {
	if (grades >= 0 && grades <= 360)
		this->grades = grades;
	else
		cout << "Помилка введених параметрів. " << endl;
}

void Triangle::Angle::setMinutes(int minutes) {
	if (minutes >= 0 && minutes <= 59)
		this->minutes = minutes;
	else
		cout << "Помилка введених параметрів. " << endl;
}

void Triangle::Angle::Init(int grades, int minutes) {
	setGrades(grades);
	setMinutes(minutes);
}

void Triangle::Angle::Read() {
	int grades, minutes;
	cout << "Введіть градуси та мінути: ";
	cin >> grades >> minutes;
	Init(grades, minutes);
}

string Triangle::Angle::toString() const {
	return to_string(grades) + "° " +
		to_string(minutes) + "` ";
}

void Triangle::Angle::Display() const {
	cout << toString() << endl;
}

double Triangle::Angle::toRadians() const {
	return (grades + minutes / 60.0) * PI / 180;
}

void Triangle::Angle::normalize() {
	if (minutes >= 60) {
		grades += minutes / 60; //якщо хвилин >= 60 - переводимо надлишок в градуси
		minutes %= 60;
	}
	while (grades > 360) grades -= 360;
	while (grades < 0) grades += 360;
}

void Triangle::Angle::increase(int deg) {
	grades += deg;
	normalize();
}

void Triangle::Angle::decrease(int deg) {
	grades -= deg;
	normalize();
}

double Triangle::Angle::getSin() const {
	return sin(toRadians());

}

int Triangle::Angle::compare(Angle other) const {
	if (grades > other.grades)
		return 1;
	if (grades < other.grades)
		return -1;
	//якщо градуси однакові, порівнюємо хвилини
	if (minutes > other.minutes)
		return 1;
	if (minutes < other.minutes)
		return -1;
	return 0; //якщо все повністю рівне
}



void Triangle::setA(double a) {
	if (a > 0) this->a = a;
	else cout << "Помилка введених параметрів. " << endl;
}

void Triangle::setB(double b) {
	if (b > 0) this->b = b;
	else cout << "Помилка введених параметрів. " << endl;
}

void Triangle::setC(double c) {
	if (c > 0) this->c = c;
	else cout << "Помилка введених параметрів. " << endl;
}

void Triangle::calculateAngles() {
	// кут A
	double radA = acos((b * b + c * c - a * a) / (2 * b * c));
	double degA = radA * 180.0 / PI;
	int gradesA = (int)degA;                    // ціла частина - градуси
	int minutesA = (int)((degA - gradesA) * 60); // дробова частина - хвилини
	A.Init(gradesA, minutesA);

	// кут B
	double radB = acos((a * a + c * c - b * b) / (2 * a * c));
	double degB = radB * 180.0 / PI;
	int gradesB = (int)degB;
	int minutesB = (int)((degB - gradesB) * 60);
	B.Init(gradesB, minutesB);

	// кут C
	double radC = acos((a * a + b * b - c * c) / (2 * a * b));
	double degC = radC * 180.0 / PI;
	int gradesC = (int)degC;
	int minutesC = (int)((degC - gradesC) * 60);
	C.Init(gradesC, minutesC);
}

void Triangle::Init(double a, double b, double c) {
	setA(a);
	setB(b);
	setC(c);
	calculateAngles();
}

void Triangle::Read() {
	double a, b, c;
	cout << "Введіть сторони трикутника: ";
	cin >> a >> b >> c;
	Init(a, b, c);
}

string Triangle::toString() const {
	return "a = " + to_string(a) +
		" b = " + to_string(b) +
		" c = " + to_string(c) +
		" A = " + A.toString() +
		" B = " + B.toString() +
		" C = " + C.toString();
}


double Triangle::getPerimeter() const {
	return a + b + c;
}

double Triangle::getArea() const {
	double s = (a + b + c) / 2.0; //півпериметр
	return sqrt(s * (s - a) * (s - b) * (s - c));
}

double Triangle::getHeightA() const {
	return 2 * getArea() / a;
}

double Triangle::getHeightB() const {
	return 2 * getArea() / b;
}

double Triangle::getHeightC() const {
	return 2 * getArea() / c;
}

string Triangle::getType() const {
	if (fabs(a - b) < 0.001 && fabs(b - c) < 0.001)
		return "Рівносторонній";
	// прямокутний - перевіряємо кути (90° = 90 градусів 0 хвилин)
	if (A.getGrades() == 90 || B.getGrades() == 90 || C.getGrades() == 90)
		return "Прямокутний";
	if (fabs(a - b) < 0.001 || fabs(b - c) < 0.001 || fabs(a - c) < 0.001)
		return "Рівнобедрений";
	return "Різносторонній";
}

void Triangle::Display() const {
	cout << fixed << setprecision(2);
	cout << "a = " << a << " b = " << b << " c = " << c << endl;
	cout << "Периметр : " << getPerimeter() << endl;
	cout << "Кут A : " << A.toString() << endl;
	cout << "Кут B : " << B.toString() << endl;
	cout << "Кут C : " << C.toString() << endl;
	cout << "Площа : " << getArea() << endl;
	cout << "Висоти : " << endl;
	cout << "Висота hA " << getHeightA() << endl;
	cout << "Висота hB " << getHeightB() << endl;
	cout << "Висота hC " << getHeightC() << endl;
	cout << "Вид трикутника : " << getType() << endl;
}

