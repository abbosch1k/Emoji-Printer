#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    string emojis[] = {"😀","😂","😎","🔥","🚀","❤️"};
    srand(time(0));
    cout << emojis[rand()%6] << "\n";
}
