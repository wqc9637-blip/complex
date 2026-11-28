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

/// @brief Создаёт комплексное число из двух частей.
Complex::Complex(double a_re, double a_im) : re_(a_re), im_(a_im) {
}

/// @brief Создаёт копию комплексного числа.
Complex::Complex(const Complex& a_rval)
    : re_(a_rval.re_), im_(a_rval.im_) {
}

/// @brief Уничтожает объект; тело намеренно пустое.
Complex::~Complex() {
}

/// @brief Присваивает новые значения частям числа.
void Complex::set(double a_re, double a_im) {
    re_ = a_re;
    im_ = a_im;
}

/// @brief Приводит число к его модулю.
Complex::operator double() const {
    return abs();
}

/// @brief Вычисляет модуль числа.
double Complex::abs() const {
    return sqrt(re_ * re_ + im_ * im_);
}

/// @brief Складывает два комплексных числа.
Complex Complex::operator+(const Complex& a_rval) const {
    Complex result;
    result.re_ = re_ + a_rval.re_;
    result.im_ = im_ + a_rval.im_;
    return result;
}

/// @brief Вычитает комплексное число.
Complex Complex::operator-(const Complex& a_rval) const {
    Complex result;
    result.re_ = re_ - a_rval.re_;
    result.im_ = im_ - a_rval.im_;
    return result;
}

/// @brief Прибавляет действительное число.
Complex Complex::operator+(const double& a_val) const {
    Complex result;
    result.re_ = re_ + a_val;
    result.im_ = im_;
    return result;
}

/// @brief Вычитает действительное число.
Complex Complex::operator-(const double& a_rval) const {
    Complex result(*this);
    result.re_ = re_ - a_rval;
    return result;
}

/// @brief Умножает на комплексное число.
Complex Complex::operator*(const Complex& a_rval) const {
    Complex result;
    result.re_ = re_ * a_rval.re_ - im_ * a_rval.im_;
    result.im_ = re_ * a_rval.im_ + im_ * a_rval.re_;
    return result;
}

/// @brief Умножает на действительное число.
Complex Complex::operator*(const double& a_rval) const {
    Complex result;
    result.re_ = re_ * a_rval;
    result.im_ = im_ * a_rval;
    return result;
}

/// @brief Делит число на действительное.
Complex Complex::operator/(const double& a_rval) const {
    Complex result;
    result.re_ = re_ / a_rval;
    result.im_ = im_ / a_rval;
    return result;
}

/// @brief Прибавляет комплексное число к текущему.
Complex& Complex::operator+=(const Complex& a_rval) {
    re_ += a_rval.re_;
    im_ += a_rval.im_;
    return *this;
}

/// @brief Вычитает комплексное число из текущего.
Complex& Complex::operator-=(const Complex& a_rval) {
    re_ -= a_rval.re_;
    im_ -= a_rval.im_;
    return *this;
}

/// @brief Умножает текущее число на комплексное.
Complex& Complex::operator*=(const Complex& a_rval) {
    double tmp_re = re_;
    re_ = re_ * a_rval.re_ - im_ * a_rval.im_;
    im_ = im_ * a_rval.re_ + tmp_re * a_rval.im_;
    return *this;
}

/// @brief Прибавляет действительное число к текущему.
Complex& Complex::operator+=(const double& a_rval) {
    re_ += a_rval;
    return *this;
}

/// @brief Вычитает действительное число из текущего.
Complex& Complex::operator-=(const double& a_rval) {
    re_ -= a_rval;
    return *this;
}

/// @brief Умножает текущее число на действительное.
Complex& Complex::operator*=(const double& a_rval) {
    re_ *= a_rval;
    im_ *= a_rval;
    return *this;
}

/// @brief Делит текущее число на действительное.
Complex& Complex::operator/=(const double& a_rval) {
    re_ /= a_rval;
    im_ /= a_rval;
    return *this;
}

/// @brief Присваивает значение другого комплексного числа.
Complex& Complex::operator=(const Complex& a_rval) {
    re_ = a_rval.re_;
    im_ = a_rval.im_;
    return *this;
}

/// @brief Присваивает действительное значение.
Complex& Complex::operator=(const double& a_rval) {
    re_ = a_rval;
    im_ = 0.0;
    return *this;
}

/// @brief Читает число из потока.
istream& operator>>(istream& stream, Complex& a) {
    std::string tmp;
    stream >> a.re_ >> a.im_ >> tmp;
    return stream;
}

/// @brief Печатает число в виде re+imi.
ostream& operator<<(ostream& stream, const Complex& a) {
    stream << a.re_;
    if (!(a.im_ < 0)) {
        stream << '+';
    }
    stream << a.im_ << 'i';
    return stream;
}

/// @brief Прибавляет действительное число слева.
Complex operator+(const double& a_lval, const Complex& a_rval) {
    Complex result;
    result.re_ = a_lval + a_rval.re_;
    result.im_ = a_rval.im_;
    return result;
}

/// @brief Вычитает комплексное число из действительного.
Complex operator-(const double& a_lval, const Complex& a_rval) {
    Complex result;
    result.re_ = a_lval - a_rval.re_;
    result.im_ = -a_rval.im_;
    return result;
}

/// @brief Умножает действительное число на комплексное.
Complex operator*(const double& a_lval, const Complex& a_rval) {
    Complex r;
    r.re_ = a_lval * a_rval.re_;
    r.im_ = a_lval * a_rval.im_;
    return r;
}
