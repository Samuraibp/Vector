#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <map>
using namespace std;

int main() {
	// 1
	vector<int> numbers = { 118, 74, 1488 };
	int suma = 0;
	int n;
	for (auto ptr = numbers.begin(); ptr != numbers.end(); ptr++)
	{
		n = abs(*ptr);
		while (n > 0) {
			suma += n % 10;
			n /= 10;
		}
	}
	cout << "Sum: " << suma << endl;
	cout << endl;

	//2
	vector<int> vec = { 1, 2, 3, 4, 5 };
	int sum = 0;
	for (auto it = vec.begin(); it != vec.end(); it++) {
		if (*it > 0) { sum += *it; }
	}

	int countPos = 0;
	int sumPos = 0;
	for (int x : vec) {
		if (x > 0) {
			sumPos += x;
			countPos++;
		}
	}
	if (countPos > 0)
		cout << "Average of positive elements: " << (double)sumPos / countPos << endl;
	else
		cout << "No positive elements" << endl;

	cout << endl;

	//// 3
	vector<int> data = { -10, 20, -30, 40, -50 };
	int maxNeg = INT_MIN;
	int idx = -1;
	for (int i = 0; i < data.size(); i++) {
		if (data[i] < 0 && data[i] > maxNeg) {
			maxNeg = data[i];
			idx = i;
		}
	}
	if (idx != -1)
		cout << "Max negative: " << maxNeg << ", index: " << idx << endl;
	else
		cout << "No negative elements" << endl;

	cout << endl;



	// 4
	vector<int> arr = { 1, 2, 2, 3, 4, 2, 5 };
	map<int, int> cnt;
	for (int x : arr) cnt[x]++;
	int value = 0, maxCount = 0;
	for (auto p : cnt) {
		if (p.second > maxCount) {
			maxCount = p.second;
			value = p.first;
		}
	}
	cout << "Most frequent: " << value << ", count: " << maxCount << endl;
	cout << endl;



	// 5
	vector<int> numbers2 = { 1, 2, 3, 4, 5, 9};
	int max = 0;
	for(auto ptr = numbers2.begin(); ptr != numbers2.end(); ptr++)
	{
		if (*ptr > max && *ptr % 3 == 0) {
			max = *ptr;
		}
	}
	cout << "Max multiple of 3: " << max << endl;
	cout << endl;

	// 6
	vector<int> vec2 = { 10, 21, 30, 41 };
	int maxEven = INT_MIN, maxEvenIdx = -1;
	int minOdd = INT_MAX, minOddIdx = -1;

	for (int i = 0; i < vec2.size(); i++) {
		if (vec2[i] % 2 == 0 && vec2[i] > maxEven) {
			maxEven = vec2[i];
			maxEvenIdx = i;
		}
		if (vec2[i] % 2 != 0 && vec2[i] < minOdd) {
			minOdd = vec2[i];
			minOddIdx = i;
		}
	}

	if (maxEvenIdx != -1 && minOddIdx != -1) {
		swap(vec2[maxEvenIdx], vec2[minOddIdx]);
	}
	else {
		fill(vec2.begin(), vec2.end(), 0);
	}

	cout << "Result array: ";
	for (int x : vec2) cout << x << " ";
	cout << endl;
	cout << endl;

	
	// 7
	vector<int> a = { 1, 2, 3, 4, 5 };
	vector<int> b = { 4, 5, 6, 7, 8 };

	vector<int> sortedA = a;
	vector<int> sortedB = b;
	sort(sortedA.begin(), sortedA.end());
	sort(sortedB.begin(), sortedB.end());

	vector<int> common;
	set_intersection(
		sortedA.begin(), sortedA.end(),
		sortedB.begin(), sortedB.end(),
		back_inserter(common)
	);

	vector<int> unique;
	set_symmetric_difference(
		sortedA.begin(), sortedA.end(),
		sortedB.begin(), sortedB.end(),
		back_inserter(unique)
	);

	cout << "Common elements: ";
	for (int x : common) cout << x << " ";
	cout << endl;

	cout << "Unique elements: ";
	for (int x : unique) cout << x << " ";
	cout << endl;

}

