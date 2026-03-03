#pragma once
#include <string>

class Triangle {
public: 
	class Angle {
	private:
		int grades; //градуси
		int minutes; //хвилини

	public:
		int getGrades() const { return grades; }
		int getMinutes() const { return minutes; }
		void setGrades(int grades);
		void setMinutes(int minutes);

		void Init(int grades, int minutes);
		void Read();
		void Display() const;
		std::string toString() const;

		//основні методи
		double toRadians() const;
		void normalize(); //нормалізація; приведення до діапазону 0-360
		void increase(int deg);
		void decrease(int deg);
		double getSin() const;
		int compare(Angle other) const; //повертає 0, 1, -1
	};

private:
	double a, b, c;
	Angle A, B, C;

public:
	double getA() const { return a; }
	double getB() const { return b; }
	double getC() const { return c; }
	Angle getAngleA() const { return A; }
	Angle getAngleB() const { return B; }
	Angle getAngleC() const { return C; }

	void setA(double a);
	void setB(double b);
	void setC(double c);

	void Init(double a, double b, double c);
	void Read();
	void Display() const;
	std::string toString() const;

	//основні методи
	void calculateAngles();
	double getPerimeter() const;
	double getArea() const;
	double getHeightA() const;
	double getHeightB() const;
	double getHeightC() const;
	std::string getType() const; //рівносторонній, рівнобедренний, прямокутний
};