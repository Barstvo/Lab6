#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    char s[1000];
    cout << " Введите текст: ";
    cin.getline(s, 1000);
    int i = 0; 
    int k = 0;
    while (s[i] != '\0') {
        if ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z')) {
            char a = s[i];
            char b = s[i];
            int l = 0;
            while (s[i] != '\0' && ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z'))) {
                b = s[i];
                i++;
                l++;
            }
            if (a == b && l > 1)
                k++;
        }
        else 
            i++;
    }
    cout << " Число групп букв: " << k << '\n';
    return 0;
}