#include <iostream>
#include <string>
#include "table_operations.h"
using namespace std;

string suffix(string key, int length, int k) { //k - position (for now: end of text), function returns sufix with desired length
	int tmp = k - length + 1; //tmp - index of first element of the suffix
	string suf = ""; //suf - suffix
	while (tmp <= k) {
		suf.push_back(key[tmp]);
		tmp += 1;
	}
	return suf;
}

string preffix(string key, int length) { // function return preffix with desired length
	int tmp = 0;
	string pref = "";
	while (tmp < length) {
		pref.push_back(key[tmp]);
		tmp += 1;
	}
	return pref;
}

int find_condition(string key, int end_index) { // returns the maximum number of matching key preffixes and suffixes, i.e. if "abcde" matches, it will return 5
	int m = end_index; //m - length (index + 1)

	while (m > 0) {
		string pref = preffix(key, m);
		string suf = suffix(key, m, end_index);

		if (!pref.compare(suf)) { //compare returns 0 when there is no difference
			return m;
		}
		else {
			m = m - 1;
		}
	}
	return m;
}

void fill_Out_Pi(int* Pi, string pattern) {
	for (int j = 0; j < PATTERN_LENGTH; j++) {
		if (j == 0) {
			Pi[j] = 0;
		}
		else {
			Pi[j] = find_condition(pattern, j);
		}
	}

}
void print_tab_Pi(int* Pi) {
	cout << endl << "Pi table: ";
	for (int i = 0; i < PATTERN_LENGTH; i++) {
		cout << Pi[i] << " ";
	}
	cout << endl;
}

void search_in_text(int* Pi, string text, string pattern) {
	int q = 0; // length of correct fit
	int s = 0; // offset from the beginning of the text

	while (s + PATTERN_LENGTH <= TEXT_LENGTH) {
		bool control = true;
		int k = 0; //needed for next while loop (pattern index)
		int j = s; //needed for next while loop (text index)
		while (j < s + PATTERN_LENGTH && control != false) { //checking how many elements match the pattern (saved in 'q')
			if (text[j] != pattern[k]) {
				control = false;
			}
			else {
				q += 1;
			}

			k += 1;
			j += 1;
		}

		if (q == PATTERN_LENGTH) { // if lenthh of q == length of pattern then this is the pattern
			cout << endl << "Pattern found, index: " << s << ", pattern: ";
			for (int m = s; m < s + PATTERN_LENGTH; m++) {
				cout << text[m] << " ";
			}
			cout << endl;
		}

		if (q == 0) { //counting start of the next step
			s = s + 1;
		}
		else {
			s = s + q - Pi[q];
		}

		if (control == 0) { //when not all elements of the pattern and text matched, control changed to 0
			q = 0;
		}
	}
}
