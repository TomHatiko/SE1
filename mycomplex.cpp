/*!
 * @file
 * @brief Файл с описанием методов класса Complex
 */

#include <iostream>
#include <cmath>
#include <string>
#include "mycomplex.h"

using namespace std;

/*!
 * @brief Конструктор класса Complex
 * @param a_re Действительная составляющая
 * @param a_im Мнимая составляющая
 */
Complex::Complex(double a_re, double a_im)
    : re_(a_re), im_(a_im) {
}

/*!
 * @brief Конструктор копирования класса Complex
 * @param a_rval Копируемое комплексное число
 */
Complex::Complex(const Complex& a_rval)
    : re_(a_rval.re_), im_(a_rval.im_) {
}

/*!
 * @brief Деструктор класса Complex
 */
Complex::~Complex() {
    re_ = 0.0;
    im_ = 0.0;
}

/*!
 * @brief Устанавливает значение комплексного числа
 * @param a_re Действительная составляющая
 * @param a_im Мнимая составляющая
 */
void Complex::set(double a_re, double a_im) {
    re_ = a_re;
    im_ = a_im;
}

/*!
 * @brief Преобразует комплексное число в тип double
 * @return Модуль комплексного числа
 */
Complex::operator double() const {
    return abs();
}

/*!
 * @brief Вычисляет модуль комплексного числа
 * @return Модуль комплексного числа
 */
double Complex::abs() const {
    return sqrt(re_ * re_ + im_ * im_);
}

/*!
 * @brief Оператор сложения двух комплексных чисел
 * @param a_rval Второе комплексное число
 * @return Сумма комплексных чисел
 */
Complex Complex::operator+(const Complex& a_rval) const {
    Complex result;
    result.re_ = re_ + a_rval.re_;
    result.im_ = im_ + a_rval.im_;
    return result;
}

/*!
 * @brief Оператор вычитания двух комплексных чисел
 * @param a_rval Вычитаемое комплексное число
 * @return Разность комплексных чисел
 */
Complex Complex::operator-(const Complex& a_rval) const {
    Complex result;
    result.re_ = re_ - a_rval.re_;
    result.im_ = im_ - a_rval.im_;
    return result;
}

/*!
 * @brief Оператор сложения комплексного и вещественного чисел
 * @param a_val Вещественное слагаемое
 * @return Результат сложения
 */
Complex Complex::operator+(const double& a_val) const {
    Complex result;
    result.re_ = re_ + a_val;
    result.im_ = im_;
    return result;
}

/*!
 * @brief Оператор вычитания вещественного числа из комплексного
 * @param a_rval Вещественное вычитаемое
 * @return Результат вычитания
 */
Complex Complex::operator-(const double& a_rval) const {
    Complex result(*this);
    result.re_ = re_ - a_rval;
    return result;
}

/*!
 * @brief Оператор умножения двух комплексных чисел
 * @param a_rval Второй комплексный множитель
 * @return Произведение комплексных чисел
 */
Complex Complex::operator*(const Complex& a_rval) const {
    Complex result;
    result.re_ = re_ * a_rval.re_ - im_ * a_rval.im_;
    result.im_ = re_ * a_rval.im_ + im_ * a_rval.re_;
    return result;
}

/*!
 * @brief Оператор умножения комплексного числа на вещественное
 * @param a_rval Вещественный множитель
 * @return Результат умножения
 */
Complex Complex::operator*(const double& a_rval) const {
    Complex result;
    result.re_ = re_ * a_rval;
    result.im_ = im_ * a_rval;
    return result;
}

/*!
 * @brief Оператор деления комплексного числа на вещественное
 * @param a_rval Вещественный делитель
 * @pre Делитель должен быть отличен от нуля
 * @return Результат деления
 */
Complex Complex::operator/(const double& a_rval) const {
    Complex result;
    result.re_ = re_ / a_rval;
    result.im_ = im_ / a_rval;
    return result;
}

/*!
 * @brief Оператор сложения с присваиванием комплексного числа
 * @param a_rval Комплексное слагаемое
 * @return Ссылка на изменённый объект
 */
Complex& Complex::operator+=(const Complex& a_rval) {
    re_ += a_rval.re_;
    im_ += a_rval.im_;
    return *this;
}

/*!
 * @brief Оператор вычитания с присваиванием комплексного числа
 * @param a_rval Вычитаемое комплексное число
 * @return Ссылка на изменённый объект
 */
Complex& Complex::operator-=(const Complex& a_rval) {
    re_ -= a_rval.re_;
    im_ -= a_rval.im_;
    return *this;
}

/*!
 * @brief Оператор умножения с присваиванием комплексного числа
 * @param a_rval Комплексный множитель
 * @pre Правый операнд должен быть отдельным объектом
 * @return Ссылка на изменённый объект
 */
Complex& Complex::operator*=(const Complex& a_rval) {
    double tmp_re = re_;
    re_ = re_ * a_rval.re_ - im_ * a_rval.im_;
    im_ = im_ * a_rval.re_ + tmp_re * a_rval.im_;
    return *this;
}

/*!
 * @brief Оператор сложения с присваиванием вещественного числа
 * @param a_rval Вещественное слагаемое
 * @return Ссылка на изменённый объект
 */
Complex& Complex::operator+=(const double& a_rval) {
    re_ += a_rval;
    return *this;
}

/*!
 * @brief Оператор вычитания с присваиванием вещественного числа
 * @param a_rval Вещественное вычитаемое
 * @return Ссылка на изменённый объект
 */
Complex& Complex::operator-=(const double& a_rval) {
    re_ -= a_rval;
    return *this;
}

/*!
 * @brief Оператор умножения с присваиванием вещественного числа
 * @param a_rval Вещественный множитель
 * @return Ссылка на изменённый объект
 */
Complex& Complex::operator*=(const double& a_rval) {
    re_ *= a_rval;
    im_ *= a_rval;
    return *this;
}

/*!
 * @brief Оператор деления с присваиванием вещественного числа
 * @param a_rval Вещественный делитель
 * @pre Делитель должен быть отличен от нуля
 * @return Ссылка на изменённый объект
 */
Complex& Complex::operator/=(const double& a_rval) {
    re_ /= a_rval;
    im_ /= a_rval;
    return *this;
}

/*!
 * @brief Оператор присваивания комплексного числа
 * @param a_rval Присваиваемое комплексное число
 * @return Ссылка на изменённый объект
 */
Complex& Complex::operator=(const Complex& a_rval) {
    re_ = a_rval.re_;
    im_ = a_rval.im_;
    return *this;
}

/*!
 * @brief Оператор присваивания вещественного числа
 * @param a_rval Присваиваемое вещественное число
 * @return Ссылка на изменённый объект
 */
Complex& Complex::operator=(const double& a_rval) {
    re_ = a_rval;
    im_ = 0.0;
    return *this;
}

/*!
 * @brief Оператор ввода комплексного числа из потока
 * @param stream Входной поток
 * @param a Вводимое комплексное число
 * @return Ссылка на входной поток
 * @note Считываются две числовые части и следующий за ними
 * текстовый элемент, например 3 -4 i
 */
istream& operator>>(istream& stream, Complex& a) {
    std::string tmp;
    stream >> a.re_ >> a.im_ >> tmp;
    return stream;
}

/*!
 * @brief Оператор вывода комплексного числа в поток
 * @param stream Выходной поток
 * @param a Выводимое комплексное число
 * @return Ссылка на выходной поток
 */
ostream& operator<<(ostream& stream, const Complex& a) {
    stream << a.re_;
    if (!(a.im_ < 0)) {
        stream << '+';
    }
    stream << a.im_ << 'i';
    return stream;
}

/*!
 * @brief Оператор сложения вещественного и комплексного чисел
 * @param a_lval Вещественное слагаемое
 * @param a_rval Комплексное слагаемое
 * @return Результат сложения
 */
Complex operator+(const double& a_lval, const Complex& a_rval) {
    Complex result;
    result.re_ = a_lval + a_rval.re_;
    result.im_ = a_rval.im_;
    return result;
}

/*!
 * @brief Оператор вычитания комплексного числа из вещественного
 * @param a_lval Вещественное уменьшаемое
 * @param a_rval Комплексное вычитаемое
 * @return Результат вычитания
 */
Complex operator-(const double& a_lval, const Complex& a_rval) {
    Complex result;
    result.re_ = a_lval - a_rval.re_;
    result.im_ = -a_rval.im_;
    return result;
}

/*!
 * @brief Оператор умножения вещественного и комплексного чисел
 * @param a_lval Вещественный множитель
 * @param a Комплексный множитель
 * @return Результат умножения
 */
Complex operator*(const double& a_lval, const Complex& a) {
    Complex r;
    r.re_ = a_lval * a.re_;
    r.im_ = a_lval * a.im_;
    return r;
}
