#include <iostream>
#include <string>
#include "table_operations.h"

using namespace std;

int main() {
	string text = "bacbababaababababcab"; //!!!!! change the global variable if you change this text !!!!!!
	string pattern = "ababababca"; //!!!!! change the global variable if you change this text !!!!!!

//	string text = "aabab"; //!!!!! change the global variable if you change this text !!!!!!
//	string pattern = "aba"; //!!!!! change the global variable if you change this text !!!!!!

	int* Pi = new int[PATTERN_LENGTH];

	fill_Out_Pi(Pi, pattern);
	print_tab_Pi(Pi);
	search_in_text(Pi, text, pattern);


	delete[] Pi;
	return 0;
}