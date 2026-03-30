#include <iostream>
#include <regex>
using namespace std;

int main() {
    string text = "Order 123, item 456";
    regex pattern("\\d+");

    for (sregex_iterator i(text.begin(), text.end(), pattern), end; i != end; ++i) {
        cout << i->str() << endl;
    }

    return 0;
}