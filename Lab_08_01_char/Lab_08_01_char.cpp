#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int FindFourthDotFromEnd(const char* s)
{
    int count = 0;
    int len = strlen(s);
    for (int i = len - 1; i >= 0; i--)
    {
        if (s[i] == '.')
        {
            count++;
            if (count == 4)
                return i;
        }
    }
    return -1;
}

char* ReplaceDots(const char* s)
{
    int len = strlen(s);
    char* t = new char[len * 2 + 1];
    int j = 0;

    for (int i = 0; i < len; ++i)
    {
        if (s[i] == '.')
        {
            t[j++] = '*';
            t[j++] = '*';
        }
        else
        {
            t[j++] = s[i];
        }
    }
    t[j] = '\0';
    return t;
}

int main()
{
    char str[101];
    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    int fourthDotIndex = FindFourthDotFromEnd(str);
    if (fourthDotIndex != -1)
        cout << "Index of fourth dot from end: " << fourthDotIndex << endl;
    else
        cout << "There are fewer than 4 dots in the string." << endl;

    char* modified = ReplaceDots(str);
    cout << "Modified string: " << modified << endl;

    delete[] modified;
    return 0;
}