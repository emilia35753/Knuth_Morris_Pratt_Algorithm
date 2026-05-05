#include <iostream>
#include <string>
using namespace std;

#ifndef TABLE_OPERATIONS_H
#define TABLE_OPERATIONS_H

const int TEXT_LENGTH = 20;
const int PATTERN_LENGTH = 10;

//const int TEXT_LENGTH = 5;
//const int PATTERN_LENGTH = 3;

string suffix(string , int , int );

string preffix(string , int );

int find_condition(string , int );

void fill_Out_Pi(int* , string );
void print_tab_Pi(int* );

void search_in_text(int* , string , string );

#endif //TABLE_OPERATIONS_H
