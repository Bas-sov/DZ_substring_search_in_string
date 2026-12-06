#include "Participants.h"

int perebor_by_Belova(const DataSet& dataset)
{
	const std::string& text = dataset.text;
	const std::string& pattern = dataset.pattern;
	const int n = dataset.n;
	const int m = dataset.m;

	for (int i = 0; i <= n - m; ++i) {
		int j = 0;
		while (j < m && text[i + j] == pattern[j]) {
			++j;
		}
		if (j == m) {
			return i;
		}
	}

	return -1;
}
