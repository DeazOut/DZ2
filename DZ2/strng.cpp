#include <iostream>
#include <string>

void stringfnd(std::string g) {
	std::string w;
	std::string* a = new std::string[g.length()];

	int c = 0, res = 0;

	for (int i = 0; i < g.length(); i++) {
		if (g[i] != ' ') w += g[i];
		else if (!w.empty()) {
			a[c] = w;
			w.clear();
			c += 1;
		}
	}
	 
		
	for (int i = 0; i < c; i++) {
		if (!a[i].empty()) {
			if (a[i].front() == a[i].back()) res += 1;
		}
		
	}
	std::cout << "Количество слов, у которых первый и последний символ совпадают" << res << '\n';
	delete[] a;
}
