#include "dataset.h"
#include <fstream>
#include <stdexcept>


DataSet from_file(const std::string& path, const std::string& pattern) {
	std::ifstream f(path, std::ios::binary);
	if (!f)
		throw std::runtime_error("Не удалось открыть файл: " + path);
	std::string text((std::istreambuf_iterator<char>(f)), std::istreambuf_iterator<char>());
	return { text, pattern };
}


std::string repeat(const std::string& s, std::size_t times) {
	std::string r;
	r.reserve(s.size() * times);
	for (std::size_t i = 0; i < times; ++i) r += s;
	return r;
}


std::vector<DataSet> all_datasets() {
	return {
		{ "hello world, this is a simple test", "world" },
		{ "hello world, this is a simple test", "xyz" },
		{ repeat("a", 100000), "aabaa" },
		{ "", "" },
		{ "c", "abababc" },
		{ "anything at all", "" },
		{ repeat("short", 1000), "shortshort" },
		{ "exactly the same", "exactly the same" },
		{ "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX","ABCD" }, //bm
		{ "the quick brown fox jumps over the lazy dog","lazy" }, //bm
		{ repeat("A", 10000), "a" }, //bm
		{ "qwertyuiop", "QWERTYUIOP" },
		// Тесты по файлам
		from_file("data/evgenyi_onegin.txt", "любовь"),
		from_file("data/evgenyi_onegin.txt", "Татьяна"),
		from_file("data/evgenyi_onegin.txt", "бабаба"),
		from_file("data/geroi_nashego_vremeni.txt", "любовь"),
		from_file("data/geroi_nashego_vremeni.txt", "Азамат"),
		from_file("data/geroi_nashego_vremeni.txt", "абабаб")
	};
}
