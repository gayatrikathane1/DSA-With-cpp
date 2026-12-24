
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string sentence;
    getline(cin, sentence);

    stringstream ss(sentence);
    string word, ans;
    int count = 1;

    while (ss >> word) {

        char ch = tolower(word[0]);

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u') {

            word += "ma";
        }
        else {
            word = word.substr(1) + word[0] + "ma";
        }

        word += string(count, 'a');

        if (ans != "") {
            ans += " ";
        }

        ans += word;
        count++;
    }

    cout << ans << endl;

    return 0;
}
