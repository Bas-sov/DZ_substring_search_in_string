#pragma once
#include <string>
#include <vector>

struct DataSet {
	std::string text;
	std::string pattern;
	int n = static_cast<int>(text.size());
	int m = static_cast<int>(pattern.size());
};

std::vector<DataSet> all_datasets();

// Тест из файла: читает файл целиком в text, pattern — что ищем.
// Чтение происходит до замеров, поэтому время работы не учитывается.
DataSet from_file(const std::string& path, const std::string& pattern);
