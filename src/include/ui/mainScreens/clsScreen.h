#pragma once
#include <iostream>

using namespace std;

class clsScreen
{

protected:
    static void _DrawScreenHeader(string Title, string SubTitle = "")
    {

        cout << "\n_______________________________________________________";
        cout << "_________________________________________\n"
             << endl;

        cout << "\n________________________________" << Title;
        cout << "__________________________________________\n"
             << endl;

        if (SubTitle != "")
        {
            cout << "\n________________________________" << SubTitle;
            cout << "__________________________________________\n"
                 << endl;
        }

        cout << "\n_______________________________________________________";
        cout << "_________________________________________\n"
             << endl;

    }
};