
#pragma once
/**
 * integration.hpp — ядро численных методов интегрирования.
 * Методы: левые/средние прямоугольники, трапеции, Симпсон.
 * Отдельно выносим запуск набора методов и сохранение в CSV.
 */
#include <functional>
#include <string>
#include <vector>

using Func = std::function<double(double)>;

struct MethodResult {
    std::string name;  // название метода
    int n;             // число разбиений
    double value;      // численное значение
    double abs_err;    // |числ - аналит|, если аналитика есть; иначе NaN
};

double left_rect(double a, double b, int n, const Func& f);
double mid_rect(double a, double b, int n, const Func& f);
double trapezoid(double a, double b, int n, const Func& f);
double simpson(double a, double b, int n, const Func& f); // при нечётном n делает его чётным

std::vector<MethodResult> run_all(double a, double b, const std::vector<int>& ns,
                                  const Func& f,
                                  bool has_exact,
                                  double exact_value);

void save_csv(const std::string& path, const std::vector<MethodResult>& rows);
