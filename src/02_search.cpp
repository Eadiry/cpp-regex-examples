#include <iostream>
#include <regex>
using namespace std;

int main() {
    string text = "Score: 98";
    regex pattern("\\d+");
    smatch match;

    if (regex_search(text, match, pattern)) {
        cout << "Found: " << match.str() << endl;
    }

    return 0;
}