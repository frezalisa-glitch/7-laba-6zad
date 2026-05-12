#pragma once
#ifndef TASK6_H
#define TASK6_H
#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator> //нужно для back_inserter

 //реализация функции вывода, которую предоставили в условии
template <typename Iter>
void PrintResults(Iter first, Iter last) {
    for (Iter it = first; it != last; ++it) {
        std::cout << *it << std::endl;
    }
}

//исправленная функция Process
template <typename T>
void Process(const std::vector<T>& data) {
    std::vector<T> filtered;

    //ошибка: нельзя копировать в begin() пустого вектора.
    //используем: std::back_inserter, который делает push_back автоматически.
    auto filteredLast = std::copy_if(
        data.begin(),
        data.end(),
        std::back_inserter(filtered), //исправлено
        [](const T& x) { return x > 0; }
    );
    //передаем начало и конец отфильтрованного вектора
    PrintResults(filtered.begin(), filtered.end());
}
#endif