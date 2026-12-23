/**
 * @file mycomplex.h
 * @brief Заголовочный файл с объявлением класса комплексных чисел Complex.
 */

#ifndef MYCOMPLEX_H_
#define MYCOMPLEX_H_

#include <iostream>

 /**
  * @class Complex
  * @brief Класс для представления комплексных чисел и выполнения арифметических операций.
  *
  * Число хранится в алгебраической форме \f$z = re + im \cdot i\f$.
  */
class Complex
{
	double re_; ///< Действительная часть комплексного числа
	double im_; ///< Мнимая часть комплексного числа
public:
	/**
	 * @brief Конструктор комплексного числа.
	 * @param aRe Действительная часть (по умолчанию 0).
	 * @param aIm Мнимая часть (по умолчанию 0).
	 */
	explicit Complex(double aRe = 0, double aIm = 0);

	/**
	 * @brief Конструктор копирования.
	 * @param aRval Исходное комплексное число.
	 */
	Complex(const Complex& aRval);

	/**
	 * @brief Деструктор, обнуляющий поля объекта.
	 */
	~Complex();

	/**
	 * @brief Устанавливает новые значения действительной и мнимой частей.
	 * @param aRe Новая действительная часть.
	 * @param aIm Новая мнимая часть (по умолчанию 0).
	 */
	void set(double aRe, double aIm = 0);

	/**
	 * @brief Явное приведение комплексного числа к типу double (модуль числа).
	 * @return Модуль комплексного числа.
	 */
	explicit operator double() const;

	/**
	 * @brief Вычисляет модуль комплексного числа.
	 * @return Значение \f$\sqrt{re^2 + im^2}\f$.
	 */
	double abs() const;

	/**
	 * @brief Оператор ввода комплексного числа из потока.
	 * @param stream Входной поток.
	 * @param a Целевое комплексное число.
	 * @return Ссылка на входной поток.
	 */
	friend std::istream& operator>>(std::istream& stream, Complex& a);

	/**
	 * @brief Оператор вывода комплексного числа в поток.
	 * @param stream Выходной поток.
	 * @param a Выводимое комплексное число.
	 * @return Ссылка на выходной поток.
	 */
	friend std::ostream& operator<<(std::ostream& stream, const Complex& a);

	/**
	 * @brief Сложение двух комплексных чисел.
	 * @param aRval Второе слагаемое.
	 * @return Результат сложения.
	 */
	Complex operator+(const Complex& aRval) const;

	/**
	 * @brief Вычитание двух комплексных чисел.
	 * @param aRval Вычитаемое.
	 * @return Результат вычитания.
	 */
	Complex operator-(const Complex& aRval) const;

	/**
	 * @brief Сложение комплексного числа и вещественного числа справа.
	 * @param aval Вещественное слагаемое.
	 * @return Результат сложения.
	 */
	Complex operator+(const double& aval) const;

	/**
	 * @brief Сложение вещественного числа и комплексного числа слева.
	 * @param aLval Вещественное слагаемое.
	 * @param aRval Комплексное слагаемое.
	 * @return Результат сложения.
	 */
	friend Complex operator+(const double& aLval, const Complex& aRval);

	/**
	 * @brief Вычитание вещественного числа из комплексного.
	 * @param aRval Вычитаемое.
	 * @return Результат вычитания.
	 */
	Complex operator-(const double& aRval) const;

	/**
	 * @brief Вычитание комплексного числа из вещественного.
	 * @param aLval Уменьшаемое.
	 * @param aRval Вычитаемое.
	 * @return Результат вычитания.
	 */
	friend Complex operator-(const double& aLval, const Complex& aRval);

	/**
	 * @brief Умножение двух комплексных чисел.
	 * @param aRval Второй множитель.
	 * @return Произведение.
	 */
	Complex operator*(const Complex& aRval) const;

	/**
	 * @brief Умножение комплексного числа на вещественное справа.
	 * @param aRval Вещественный множитель.
	 * @return Произведение.
	 */
	Complex operator*(const double& aRval) const;

	/**
	 * @brief Умножение вещественного числа на комплексное слева.
	 * @param aLval Вещественный множитель.
	 * @param a Комплексный множитель.
	 * @return Произведение.
	 */
	friend Complex operator*(const double& aLval, const Complex& a);

	/**
	 * @brief Деление комплексного числа на вещественное.
	 * @param aRval Делитель.
	 * @return Частное.
	 */
	Complex operator/(const double& aRval) const;

	/**
	 * @brief Составное присваивание со сложением (комплексное число).
	 * @param arval Прибавляемое комплексное число.
	 * @return Ссылка на текущий объект.
	 */
	Complex& operator+=(const Complex& arval);

	/**
	 * @brief Составное присваивание с вычитанием (комплексное число).
	 * @param aRval Вычитаемое комплексное число.
	 * @return Ссылка на текущий объект.
	 */
	Complex& operator-=(const Complex& aRval);

	/**
	 * @brief Составное присваивание с умножением (комплексное число).
	 * @param aRval Множитель.
	 * @return Ссылка на текущий объект.
	 */
	Complex& operator*=(const Complex& aRval);

	/**
	 * @brief Составное присваивание со сложением (вещественное число).
	 * @param aRval Прибавляемое вещественное число.
	 * @return Ссылка на текущий объект.
	 */
	Complex& operator+=(const double& aRval);

	/**
	 * @brief Составное присваивание с вычитанием (вещественное число).
	 * @param aRval Вычитаемое вещественное число.
	 * @return Ссылка на текущий объект.
	 */
	Complex& operator-=(const double& aRval);

	/**
	 * @brief Составное присваивание с умножением (вещественное число).
	 * @param aRval Множитель.
	 * @return Ссылка на текущий объект.
	 */
	Complex& operator*=(const double& aRval);

	/**
	 * @brief Составное присваивание с делением (вещественное число).
	 * @param aRval Делитель.
	 * @return Ссылка на текущий объект.
	 */
	Complex& operator/=(const double& aRval);

	/**
	 * @brief Оператор присваивания комплексного числа.
	 * @param aRval Копируемое комплексное число.
	 * @return Ссылка на текущий объект.
	 */
	Complex& operator=(const Complex& aRval);

	/**
	 * @brief Оператор присваивания вещественного числа (мнимая часть обнуляется).
	 * @param aRval Вещественное значение.
	 * @return Ссылка на текущий объект.
	 */
	Complex& operator=(const double& aRval);
};

#endif