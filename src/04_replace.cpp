#include <iostream>
#include <regex>
using namespace std;

int main() {
    string text = "Call 918-555-1234";
    regex pattern("\\d");

    string result = regex_replace(text, pattern, "*");

    cout << result << endl;

    return 0;
}