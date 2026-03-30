#include <iostream>
#include <regex>
using namespace std;

int main() {
    string code = "CS102";
    regex pattern("^[A-Z]{2}[0-9]{3}$");

    if (regex_match(code, pattern)) {
        cout << "Valid course code\n";
    } else {
        cout << "Invalid course code\n";
    }

    return 0;
}