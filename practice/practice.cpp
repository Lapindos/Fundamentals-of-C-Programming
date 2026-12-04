//#include <iostream>
//
//int main()
//{
//	int a, b;
//	std::cin >> a >> b;
//	int& service = a;
//	const int& display = a;
//
//	service += b;
//	std::cout << a << display << '\n';
//	return 0;
//}


//#include <iostream>
//void increase(int x) {
//	x += 10;
//	std::cout << x << '\n';
//}
//int main() {
//	int a;
//	std::cin >> a;
//
//	int& alias = a;
//	increase(alias);
//
//	std::cout << a << '\n';
//
//	return 0;
//}

#include <iostream>

void exchange(int& a, int& b) {
	int temp = a;
	a = b;
	b = temp;
}

int main() {
	int left, right;
	std::cin >> left >> right;

	exchange(left, right);

	std::cout << left << right << '\n';

	return 0;

}
