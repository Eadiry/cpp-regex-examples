#include <iostream>
#include <regex>
using namespace std;

int main() {
    string email = "student@school.edu";

    regex pattern("^[A-Za-z0-9._%+-]+@[A-Za-z0-9.-]+\\.[A-Za-z]{2,}$");

    if (regex_match(email, pattern)) {
        cout << "Valid email format\n";
    } else {
        cout << "Invalid email\n";
    }

    return 0;
}