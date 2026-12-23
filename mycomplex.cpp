/**
 * @file mycomplex.cpp
 * @brief Реализация методов и дружественных операторов класса Complex.
 */

#include <iostream>
#include <cmath>
#include "mycomplex.h"

using namespace std;

/**
 * @param aRe Действительная часть.
 * @param aIm Мнимая часть.
 */
Complex::Complex(double aRe, double aIm) : re_(aRe), im_(aIm)
{
}

/**
 * @param aRval Исходное комплексное число.
 */
Complex::Complex(const Complex& aRval) : re_(aRval.re_), im_(aRval.im_)
{
}

Complex::~Complex()
{
	re_ = 0.0;
	im_ = 0.0;
}

/**
 * @param aRe Новая действительная часть.
 * @param aIm Новая мнимая часть.
 */
void Complex::set(double aRe, double aIm)
{
	re_ = aRe;
	im_ = aIm;
}

Complex::operator double() const
{
	return abs();
}

double Complex::abs() const
{
	return sqrt(re_ * re_ + im_ * im_);
}

/**
 * @param aRval Второе слагаемое.
 * @return Сумма комплексных чисел.
 */
Complex Complex::operator+(const Complex& aRval) const
{
	Complex Result;
	Result.re_ = re_ + aRval.re_;
	Result.im_ = im_ + aRval.im_;
	return Result;
}

/**
 * @param aRval Вычитаемое комплексное число.
 * @return Разность комплексных чисел.
 */
Complex Complex::operator-(const Complex& aRval) const
{
	Complex Result;
	Result.re_ = re_ - aRval.re_;
	Result.im_ = im_ - aRval.im_;
	return Result;
}

/**
 * @param aval Вещественное слагаемое.
 * @return Результат сложения.
 */
Complex Complex::operator+(const double& aval) const
{
	Complex result;
	result.re_ = re_ + aval;
	result.im_ = im_;
	return result;
}

/**
 * @param aRval Вычитаемое вещественное число.
 * @return Результат вычитания.
 */
Complex Complex::operator-(const double& aRval) const
{
	Complex Result(*this);
	Result.re_ = re_ - aRval;
	return Result;
}

/**
 * @param aRval Второй множитель.
 * @return Произведение комплексных чисел.
 */
Complex Complex::operator*(const Complex& aRval) const
{
	Complex Result;
	Result.re_ = re_ * aRval.re_ - im_ * aRval.im_;
	Result.im_ = re_ * aRval.im_ + im_ * aRval.re_;
	return Result;
}

/**
 * @param aRval Вещественный множитель.
 * @return Произведение.
 */
Complex Complex::operator*(const double& aRval) const
{
	Complex Result;
	Result.re_ = re_ * aRval;
	Result.im_ = im_ * aRval;
	return Result;
}

/**
 * @param aRval Делитель.
 * @return Частное.
 */
Complex Complex::operator/(const double& aRval) const
{
	Complex Result;
	Result.re_ = re_ / aRval;
	Result.im_ = im_ / aRval;
	return Result;
}

/**
 * @param arval Прибавляемое комплексное число.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator+=(const Complex& arval)
{
	re_ += arval.re_;
	im_ += arval.im_;
	return *this;
}

/**
 * @param aRval Вычитаемое комплексное число.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator-=(const Complex& aRval)
{
	re_ -= aRval.re_;
	im_ -= aRval.im_;
	return *this;
}

/**
 * @param aRval Множитель.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator*=(const Complex& aRval)
{
	double tmpRe = re_;
	re_ = re_ * aRval.re_ - im_ * aRval.im_;
	im_ = im_ * aRval.re_ + tmpRe * aRval.im_;
	return *this;
}

/**
 * @param aRval Прибавляемое вещественное число.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator+=(const double& aRval)
{
	re_ += aRval;
	return *this;
}

/**
 * @param aRval Вычитаемое вещественное число.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator-=(const double& aRval)
{
	re_ -= aRval;
	return *this;
}

/**
 * @param aRval Множитель.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator*=(const double& aRval)
{
	re_ *= aRval;
	im_ *= aRval;
	return *this;
}

/**
 * @param aRval Делитель.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator/=(const double& aRval)
{
	re_ /= aRval;
	im_ /= aRval;
	return *this;
}

/**
 * @param aRval Копируемое комплексное число.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator=(const Complex& aRval)
{
	re_ = aRval.re_;
	im_ = aRval.im_;
	return *this;
}

/**
 * @param aRval Вещественное значение.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator=(const double& aRval)
{
	re_ = aRval;
	im_ = 0.0;
	return *this;
}

/**
 * @param stream Входной поток.
 * @param a Целевое комплексное число.
 * @return Ссылка на входной поток.
 */
istream& operator>>(istream& stream, Complex& a)
{
	std::string tmp;
	stream >> a.re_ >> a.im_ >> tmp;
	return stream;
}

/**
 * @param stream Выходной поток.
 * @param a Выводимое комплексное число.
 * @return Ссылка на выходной поток.
 */
ostream& operator<<(ostream& stream, const Complex& a)
{
	stream << a.re_;
	if (!(a.im_ < 0))
	{
		stream << '+';
	}
	stream << a.im_ << 'i';
	return stream;
}

/**
 * @param aLval Вещественное слагаемое.
 * @param aRval Комплексное слагаемое.
 * @return Результат сложения.
 */
Complex operator+(const double& aLval, const Complex& aRval)
{
	Complex Result;
	Result.re_ = aLval + aRval.re_;
	Result.im_ = aRval.im_;
	return Result;
}

/**
 * @param aLval Уменьшаемое вещественное число.
 * @param aRval Вычитаемое комплексное число.
 * @return Результат вычитания.
 */
Complex operator-(const double& aLval, const Complex& aRval)
{
	Complex Result;
	Result.re_ = aLval - aRval.re_;
	Result.im_ = -aRval.im_;
	return Result;
}

/**
 * @param aLval Вещественный множитель.
 * @param a Комплексный множитель.
 * @return Произведение.
 */
Complex operator*(const double& aLval, const Complex& a)
{
	Complex r;
	r.re_ = aLval * a.re_;
	r.im_ = aLval * a.im_;
	return r;
}