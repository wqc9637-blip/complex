/**
 * @file mycomplex.cpp
 * @brief Реализация класса комплексных чисел.
 * @details Файл содержит определения всех методов и перегруженных
 *          операторов, объявленных в заголовке mycomplex.h.
 */

#include <iostream>
#include <cmath>
#include <string>
#include "mycomplex.h"
using namespace std;

/**
 * @brief Создаёт комплексное число.
 * @param a_re Действительная часть.
 * @param a_im Мнимая часть.
 */
Complex::Complex(double a_re, double a_im) : re_(a_re), im_(a_im) {
}

/**
 * @brief Создаёт копию комплексного числа.
 * @param a_rval Копируемое число.
 */
Complex::Complex(const Complex& a_rval)
    : re_(a_rval.re_), im_(a_rval.im_) {
}

/**
 * @brief Уничтожает объект; внешних ресурсов класс не держит.
 */
Complex::~Complex() {
}

/**
 * @brief Присваивает новые значения частям числа.
 * @param a_re Новое значение действительной части.
 * @param a_im Новое значение мнимой части.
 */
void Complex::set(double a_re, double a_im) {
    re_ = a_re;
    im_ = a_im;
}

/**
 * @brief Приводит число к его модулю.
 * @return Модуль комплексного числа.
 */
Complex::operator double() const {
    return abs();
}

/**
 * @brief Вычисляет модуль числа.
 * @return Модуль, равный sqrt(re_ * re_ + im_ * im_).
 */
double Complex::abs() const {
    return sqrt(re_ * re_ + im_ * im_);
}

/**
 * @brief Складывает два комплексных числа.
 * @param a_rval Второе слагаемое.
 * @return Сумма чисел.
 */
Complex Complex::operator+(const Complex& a_rval) const {
    Complex result;
    result.re_ = re_ + a_rval.re_;
    result.im_ = im_ + a_rval.im_;
    return result;
}

/**
 * @brief Вычитает комплексное число.
 * @param a_rval Вычитаемое.
 * @return Разность чисел.
 */
Complex Complex::operator-(const Complex& a_rval) const {
    Complex result;
    result.re_ = re_ - a_rval.re_;
    result.im_ = im_ - a_rval.im_;
    return result;
}

/**
 * @brief Прибавляет действительное число.
 * @param a_val Прибавляемое значение.
 * @return Сумма числа и a_val.
 */
Complex Complex::operator+(const double& a_val) const {
    Complex result;
    result.re_ = re_ + a_val;
    result.im_ = im_;
    return result;
}

/**
 * @brief Вычитает действительное число.
 * @param a_rval Вычитаемое значение.
 * @return Разность числа и a_rval.
 */
Complex Complex::operator-(const double& a_rval) const {
    Complex result(*this);
    result.re_ = re_ - a_rval;
    return result;
}

/**
 * @brief Умножает на комплексное число.
 * @param a_rval Второй множитель.
 * @return Произведение чисел.
 */
Complex Complex::operator*(const Complex& a_rval) const {
    Complex result;
    result.re_ = re_ * a_rval.re_ - im_ * a_rval.im_;
    result.im_ = re_ * a_rval.im_ + im_ * a_rval.re_;
    return result;
}

/**
 * @brief Умножает на действительное число.
 * @param a_rval Множитель.
 * @return Произведение числа и a_rval.
 */
Complex Complex::operator*(const double& a_rval) const {
    Complex result;
    result.re_ = re_ * a_rval;
    result.im_ = im_ * a_rval;
    return result;
}

/**
 * @brief Делит число на действительное.
 * @param a_rval Делитель.
 * @return Частное.
 */
Complex Complex::operator/(const double& a_rval) const {
    Complex result;
    result.re_ = re_ / a_rval;
    result.im_ = im_ / a_rval;
    return result;
}

/**
 * @brief Прибавляет комплексное число к текущему.
 * @param a_rval Слагаемое.
 * @return Ссылка на изменённый объект.
 */
Complex& Complex::operator+=(const Complex& a_rval) {
    re_ += a_rval.re_;
    im_ += a_rval.im_;
    return *this;
}

/**
 * @brief Вычитает комплексное число из текущего.
 * @param a_rval Вычитаемое.
 * @return Ссылка на изменённый объект.
 */
Complex& Complex::operator-=(const Complex& a_rval) {
    re_ -= a_rval.re_;
    im_ -= a_rval.im_;
    return *this;
}

/**
 * @brief Умножает текущее число на комплексное.
 * @param a_rval Множитель.
 * @return Ссылка на изменённый объект.
 */
Complex& Complex::operator*=(const Complex& a_rval) {
    double tmp_re = re_;
    re_ = re_ * a_rval.re_ - im_ * a_rval.im_;
    im_ = im_ * a_rval.re_ + tmp_re * a_rval.im_;
    return *this;
}

/**
 * @brief Прибавляет действительное число к текущему.
 * @param a_rval Слагаемое.
 * @return Ссылка на изменённый объект.
 */
Complex& Complex::operator+=(const double& a_rval) {
    re_ += a_rval;
    return *this;
}

/**
 * @brief Вычитает действительное число из текущего.
 * @param a_rval Вычитаемое.
 * @return Ссылка на изменённый объект.
 */
Complex& Complex::operator-=(const double& a_rval) {
    re_ -= a_rval;
    return *this;
}

/**
 * @brief Умножает текущее число на действительное.
 * @param a_rval Множитель.
 * @return Ссылка на изменённый объект.
 */
Complex& Complex::operator*=(const double& a_rval) {
    re_ *= a_rval;
    im_ *= a_rval;
    return *this;
}

/**
 * @brief Делит текущее число на действительное.
 * @param a_rval Делитель.
 * @return Ссылка на изменённый объект.
 */
Complex& Complex::operator/=(const double& a_rval) {
    re_ /= a_rval;
    im_ /= a_rval;
    return *this;
}

/**
 * @brief Присваивает значение другого комплексного числа.
 * @param a_rval Источник значения.
 * @return Ссылка на изменённый объект.
 */
Complex& Complex::operator=(const Complex& a_rval) {
    re_ = a_rval.re_;
    im_ = a_rval.im_;
    return *this;
}

/**
 * @brief Присваивает действительное значение.
 * @param a_rval Источник значения.
 * @return Ссылка на изменённый объект.
 */
Complex& Complex::operator=(const double& a_rval) {
    re_ = a_rval;
    im_ = 0.0;
    return *this;
}

/**
 * @brief Читает число из потока.
 * @param stream Входной поток.
 * @param a Число, в которое записывается результат.
 * @return Ссылка на входной поток.
 */
istream& operator>>(istream& stream, Complex& a) {
    std::string tmp;
    stream >> a.re_ >> a.im_ >> tmp;
    return stream;
}

/**
 * @brief Печатает число в виде re+imi.
 * @param stream Выходной поток.
 * @param a Печатаемое число.
 * @return Ссылка на выходной поток.
 */
ostream& operator<<(ostream& stream, const Complex& a) {
    stream << a.re_;
    if (!(a.im_ < 0)) {
        stream << '+';
    }
    stream << a.im_ << 'i';
    return stream;
}

/**
 * @brief Прибавляет действительное число слева.
 * @param a_lval Левое слагаемое.
 * @param a_rval Комплексное слагаемое.
 * @return Сумма чисел.
 */
Complex operator+(const double& a_lval, const Complex& a_rval) {
    Complex result;
    result.re_ = a_lval + a_rval.re_;
    result.im_ = a_rval.im_;
    return result;
}

/**
 * @brief Вычитает комплексное число из действительного.
 * @param a_lval Уменьшаемое.
 * @param a_rval Вычитаемое.
 * @return Разность чисел.
 */
Complex operator-(const double& a_lval, const Complex& a_rval) {
    Complex result;
    result.re_ = a_lval - a_rval.re_;
    result.im_ = -a_rval.im_;
    return result;
}

/**
 * @brief Умножает действительное число на комплексное.
 * @param a_lval Первый множитель.
 * @param a_rval Второй множитель.
 * @return Произведение чисел.
 */
Complex operator*(const double& a_lval, const Complex& a_rval) {
    Complex r;
    r.re_ = a_lval * a_rval.re_;
    r.im_ = a_lval * a_rval.im_;
    return r;
}
