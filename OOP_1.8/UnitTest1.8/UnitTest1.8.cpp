#include "pch.h"
#include "CppUnitTest.h"
#include "F:\Project\OOP_1.8\Triangle.h"
#include <string>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest18
{
    TEST_CLASS(UnitTest18)
    {
    public:

        // --- Angle ---

        TEST_METHOD(Angle_Init_SetsCorrectValues)
        {
            Triangle::Angle a;
            a.Init(45, 30);
            Assert::AreEqual(45, a.getGrades());
            Assert::AreEqual(30, a.getMinutes());
        }

        TEST_METHOD(Angle_SetGrades_InvalidValue_NotChanged)
        {
            Triangle::Angle a;
            a.Init(45, 30);
            a.setGrades(-10);
            Assert::AreEqual(45, a.getGrades());
        }

        TEST_METHOD(Angle_SetMinutes_InvalidValue_NotChanged)
        {
            Triangle::Angle a;
            a.Init(45, 30);
            a.setMinutes(70);
            Assert::AreEqual(30, a.getMinutes());
        }

        TEST_METHOD(Angle_ToRadians_IsCorrect)
        {
            Triangle::Angle a;
            a.Init(180, 0);
            Assert::AreEqual(acos(-1.0), a.toRadians(), 0.001);
        }

        TEST_METHOD(Angle_GetSin_90deg_IsOne)
        {
            Triangle::Angle a;
            a.Init(90, 0);
            Assert::AreEqual(1.0, a.getSin(), 0.001);
        }

        TEST_METHOD(Angle_Increase_IsCorrect)
        {
            Triangle::Angle a;
            a.Init(45, 0);
            a.increase(15);
            Assert::AreEqual(60, a.getGrades());
        }

        TEST_METHOD(Angle_Decrease_IsCorrect)
        {
            Triangle::Angle a;
            a.Init(45, 0);
            a.decrease(15);
            Assert::AreEqual(30, a.getGrades());
        }

        TEST_METHOD(Angle_Normalize_IsCorrect)
        {
            Triangle::Angle a;
            a.Init(350, 0);
            a.increase(20);
            Assert::AreEqual(10, a.getGrades());
        }

        TEST_METHOD(Angle_Compare_Equal)
        {
            Triangle::Angle a1, a2;
            a1.Init(45, 30);
            a2.Init(45, 30);
            Assert::AreEqual(0, a1.compare(a2));
        }

        TEST_METHOD(Angle_Compare_Greater)
        {
            Triangle::Angle a1, a2;
            a1.Init(60, 0);
            a2.Init(45, 0);
            Assert::AreEqual(1, a1.compare(a2));
        }

        TEST_METHOD(Angle_Compare_Less)
        {
            Triangle::Angle a1, a2;
            a1.Init(30, 0);
            a2.Init(45, 0);
            Assert::AreEqual(-1, a1.compare(a2));
        }

        // --- Triangle ---

        TEST_METHOD(Triangle_Init_SetsCorrectValues)
        {
            Triangle t;
            t.Init(3.0, 4.0, 5.0);
            Assert::AreEqual(3.0, t.getA());
            Assert::AreEqual(4.0, t.getB());
            Assert::AreEqual(5.0, t.getC());
        }

        TEST_METHOD(Triangle_Perimeter_IsCorrect)
        {
            Triangle t;
            t.Init(3.0, 4.0, 5.0);
            Assert::AreEqual(12.0, t.getPerimeter());
        }

        TEST_METHOD(Triangle_Area_IsCorrect)
        {
            Triangle t;
            t.Init(3.0, 4.0, 5.0);
            Assert::AreEqual(6.0, t.getArea(), 0.001);
        }

        TEST_METHOD(Triangle_Angles_SumIs180)
        {
            Triangle t;
            t.Init(3.0, 4.0, 5.0);
            int sum = t.getAngleA().getGrades() +
                t.getAngleB().getGrades() +
                t.getAngleC().getGrades();
            Assert::IsTrue(sum >= 179 && sum <= 180);
        }

        TEST_METHOD(Triangle_Type_Equilateral)
        {
            Triangle t;
            t.Init(5.0, 5.0, 5.0);
            Assert::AreEqual(std::string("Рівносторонній"), t.getType());
        }

        TEST_METHOD(Triangle_Type_RightAngled)
        {
            Triangle t;
            t.Init(3.0, 4.0, 5.0);
            Assert::AreEqual(std::string("Прямокутний"), t.getType());
        }

        TEST_METHOD(Triangle_HeightA_IsCorrect)
        {
            Triangle t;
            t.Init(3.0, 4.0, 5.0);
            Assert::AreEqual(4.0, t.getHeightA(), 0.001);
        }
    };
}