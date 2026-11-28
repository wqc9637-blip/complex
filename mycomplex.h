/**
 * @file mycomplex.h
 * @brief Объявление класса комплексных чисел.
 * @details Заголовок содержит только интерфейс класса Complex:
 *          объявления конструкторов, операторов и методов доступа.
 *          Реализация находится в файле mycomplex.cpp.
 */

/**
 * @mainpage Класс комплексных чисел
 *
 * @section purpose Назначение
 * Библиотека демонстрирует класс Complex, который хранит
 * действительную и мнимую части числа и поддерживает арифметику
 * в стиле встроенных типов.
 *
 * @section build Сборка
 * @code
 * g++ -std=c++17 -Wall -Wextra testcmp.cpp mycomplex.cpp -o app
 * @endcode
 */

/**
 * @addtogroup complex
 * @brief Модуль арифметики комплексных чисел.
 * @{
 */

#ifndef MY_COMPLEX_H_INCLUDED
#define MY_COMPLEX_H_INCLUDED
#include <iostream>

/**
 * @brief Комплексное число.
 * @details Поля re_ и im_ закрыты, доступ к ним возможен только
 *          через методы и перегруженные операторы класса.
 */
class Complex {
    /**
     * @brief Действительная часть числа.
     */
    double re_;

    /**
     * @brief Мнимая часть числа.
     */
    double im_;
public:
    /**
     * @brief Создаёт комплексное число.
     * @param a_re Действительная часть.
     * @param a_im Мнимая часть.
     */
    explicit Complex(double a_re = 0, double a_im = 0);

    /**
     * @brief Создаёт копию комплексного числа.
     * @param a_rval Копируемое число.
     */
    Complex(const Complex& a_rval);

    /// @brief Уничтожает объект; внешних ресурсов класс не держит.
    ~Complex();

    /**
     * @brief Присваивает новые значения частям числа.
     * @param a_re Новое значение действительной части.
     * @param a_im Новое значение мнимой части.
     */
    void set(double a_re, double a_im = 0);

    /**
     * @brief Приводит число к его модулю.
     * @return Модуль комплексного числа.
     */
    explicit operator double() const;

    /**
     * @brief Вычисляет модуль числа.
     * @return Модуль, равный sqrt(re_ * re_ + im_ * im_).
     */
    double abs() const;

    /**
     * @brief Читает число из потока.
     * @param stream Входной поток.
     * @param a Число, в которое записывается результат.
     * @return Ссылка на входной поток.
     */
    friend std::istream& operator>>(std::istream& stream, Complex& a);

    /**
     * @brief Печатает число в виде re+imi.
     * @param stream Выходной поток.
     * @param a Печатаемое число.
     * @return Ссылка на выходной поток.
     */
    friend std::ostream& operator<<(std::ostream& stream,
                                    const Complex& a);

    /**
     * @brief Складывает два комплексных числа.
     * @param a_rval Второе слагаемое.
     * @return Сумма чисел.
     */
    Complex operator+(const Complex& a_rval) const;

    /**
     * @brief Вычитает комплексное число.
     * @param a_rval Вычитаемое.
     * @return Разность чисел.
     */
    Complex operator-(const Complex& a_rval) const;

    /**
     * @brief Прибавляет действительное число.
     * @param a_val Прибавляемое значение.
     * @return Сумма числа и a_val.
     */
    Complex operator+(const double& a_val) const;

    /**
     * @brief Прибавляет действительное число слева.
     * @param a_lval Левое слагаемое.
     * @param a_rval Комплексное слагаемое.
     * @return Сумма чисел.
     */
    friend Complex operator+(const double& a_lval, const Complex& a_rval);

    /**
     * @brief Вычитает действительное число.
     * @param a_rval Вычитаемое значение.
     * @return Разность числа и a_rval.
     */
    Complex operator-(const double& a_rval) const;

    /**
     * @brief Вычитает комплексное число из действительного.
     * @param a_lval Уменьшаемое.
     * @param a_rval Вычитаемое.
     * @return Разность чисел.
     */
    friend Complex operator-(const double& a_lval, const Complex& a_rval);

    /**
     * @brief Умножает на комплексное число.
     * @param a_rval Второй множитель.
     * @return Произведение чисел.
     */
    Complex operator*(const Complex& a_rval) const;

    /**
     * @brief Умножает на действительное число.
     * @param a_rval Множитель.
     * @return Произведение числа и a_rval.
     */
    Complex operator*(const double& a_rval) const;

    /**
     * @brief Умножает действительное число на комплексное.
     * @param a_lval Первый множитель.
     * @param a_rval Второй множитель.
     * @return Произведение чисел.
     */
    friend Complex operator*(const double& a_lval, const Complex& a_rval);

    /**
     * @brief Делит число на действительное.
     * @param a_rval Делитель.
     * @return Частное.
     */
    Complex operator/(const double& a_rval) const;

    /**
     * @brief Прибавляет комплексное число к текущему.
     * @param a_rval Слагаемое.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator+=(const Complex& a_rval);

    /**
     * @brief Вычитает комплексное число из текущего.
     * @param a_rval Вычитаемое.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator-=(const Complex& a_rval);

    /**
     * @brief Умножает текущее число на комплексное.
     * @param a_rval Множитель.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator*=(const Complex& a_rval);

    /**
     * @brief Прибавляет действительное число к текущему.
     * @param a_rval Слагаемое.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator+=(const double& a_rval);

    /**
     * @brief Вычитает действительное число из текущего.
     * @param a_rval Вычитаемое.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator-=(const double& a_rval);

    /**
     * @brief Умножает текущее число на действительное.
     * @param a_rval Множитель.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator*=(const double& a_rval);

    /**
     * @brief Делит текущее число на действительное.
     * @param a_rval Делитель.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator/=(const double& a_rval);

    /**
     * @brief Присваивает значение другого комплексного числа.
     * @param a_rval Источник значения.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator=(const Complex& a_rval);

    /**
     * @brief Присваивает действительное значение.
     * @param a_rval Источник значения.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator=(const double& a_rval);
};

/** @} */

#endif
