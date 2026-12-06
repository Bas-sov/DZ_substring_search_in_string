#pragma once
// Участник проекта:
//   1) создаёт свой файл <алгоритм>_by_<Фамилия>.cpp;
//   2) добавляет сюда объявление своей функции;
//   3) напишет строку RUN в main.cpp.
//
// вернуть индекс первого вхождения pattern в text,
// если вхождения нет — вернуть -1.
// Пустой pattern и случай m > n обрабатывает каркас (checked_call),
// поэтому в алгоритме они гарантированно не встречаются.

#include <string>
#include "dataset.h"
using namespace std;

using Participant = int(*)(const DataSet& dataset);

// Общие случаи для всех алгоритмов, чтобы не дублировать их в каждом файле.
inline int checked_call(Participant p, const DataSet& dataset) {
	if (dataset.m == 0) return 0;
	if (dataset.m > dataset.n) return -1;
	return p(dataset);
}

// Пример капитана (файл find_by_std.cpp)
int find_by_std(const DataSet& dataset);

// Сюда участники добавляют объявления своих функций
int bm_by_Bakulin(const DataSet& dataset);
int perebor_by_Belova(const DataSet& dataset);
int kmp_by_Star(const DataSet& dataset);
int aho_by_Val(const DataSet& dataset);