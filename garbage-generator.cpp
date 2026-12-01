/*
Generate a bunch of junk data and put it in a file 
11/30/26
*/

#include <string>
#include <iostream> 
#include <random> 
#include <fstream>

using namespace std;
const string OUTFILE = "junk.txt";
const int STRING_LENGTH = 600;
const int LINE_CNT = 500;

string get_random_string(int length) {
    static const string CHARACTERS = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "abcdefghijklmnopqrstuvwxyz";
    static random_device rd; // random seed from hw 
    static mt19937 gen(rd()); // rng generator using hw seed
    uniform_int_distribution<size_t> dist(0, CHARACTERS.size() - 1); //basically randint
     
    string result;
    result.reserve(length);
    for (size_t i=0; i < length; i++){
        result += CHARACTERS[dist(gen)];
    } 
    cout << sizeof(result) << "\n";
    return result;
}

int main() {
    ofstream outfile(OUTFILE);
    for (int i=0; i < LINE_CNT; i++){
        outfile << get_random_string(STRING_LENGTH) << '\n';
    }
    cout << "Done!\n";
}