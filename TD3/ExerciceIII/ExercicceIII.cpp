#include <iostream>
#include <queue>
#include <stack>
#include <string>
using namespace std;

bool isPalindrome(const string& input) {
    stack<char> lettresStack;
    queue<char> lettresQueue;

    for (char lettre : input) {
        lettresStack.push(lettre);
        lettresQueue.push(lettre);
    }

    while (!lettresStack.empty()) {
        if (lettresStack.top() != lettresQueue.front()) {
            return false;
        }
        lettresStack.pop();
        lettresQueue.pop();
    }

    return true;
}

int main() {
    cout << boolalpha;

    cout << "Is 'racecar' a palindrome? "
         << isPalindrome("racecar") << endl;

    cout << "Is 'hello' a palindrome? "
         << isPalindrome("hello") << endl;
    return 0;
}
