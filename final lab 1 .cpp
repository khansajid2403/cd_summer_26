#include <iostream>
#include <string>
using namespace std;

bool NFA1(string str)
{
    int state = 0;

    for (int i = 0; i < str.length(); i++)
    {
        char ch = str[i];

        if (state == 0 && ch == 'a')
        {
            state = 0;
        }
        else
        {
            return false;
        }
    }

    return true;
}

bool NFA2(string str)
{
    int state = 0;

    if (str.length() == 0)
    {
        return false;
    }

    for (int i = 0; i < str.length(); i++)
    {
        char ch = str[i];

        if (state == 0)
        {
            if (ch == 'a' || ch == 'b')
            {
                state = 1;
            }
            else
            {
                return false;
            }
        }

        else if (state == 1)
        {
            if (ch == 'a' || ch == 'b')
            {
                state = 1;
            }
            else
            {
                return false;
            }
        }
    }

    if (state == 1)
    {
        return true;
    }
    else
    {
        return false;
    }
}

bool NFA3(string str)
{

    bool q0 = true;
    bool q1 = false;
    bool q2 = true;
    bool q3 = false;
    bool q4 = false;


    for (int i = 0; i < str.length(); i++)
    {
        char ch = str[i];

        bool nextQ0 = false;
        bool nextQ1 = false;
        bool nextQ2 = false;
        bool nextQ3 = false;
        bool nextQ4 = false;

        if (q0 == true)
        {
            if (ch == 'a' || ch == 'b')
            {
                nextQ1 = true;
            }
        }

        if (q1 == true)
        {
            if (ch == 'a' || ch == 'b')
            {
                nextQ1 = true;
            }
        }

        if (q2 == true)
        {
            if (ch == 'a')
            {
                nextQ2 = true;
                nextQ3 = true;
            }
        }


        if (q3 == true)
        {
            if (ch == 'b')
            {
                nextQ4 = true;
            }
        }

        q0 = nextQ0;
        q1 = nextQ1;
        q2 = nextQ2;
        q3 = nextQ3;
        q4 = nextQ4;


        if (q0 == false && q1 == false && q2 == false && q3 == false && q4 == false)
        {
            return false;
        }
    }

    if (q1 == true || q4 == true)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int choice;
    string input;
    bool accepted = false;


    cout << "Choose Regular Expression:" << endl;
    cout << "1. a*" << endl;
    cout << "2. (a+b)+" << endl;
    cout << "3. (a+b)+ + a*.ab" << endl;

    cout << endl;

    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter string: ";
    cin >> input;


    if (choice == 1)
    {
        accepted = NFA1(input);
    }

    else if (choice == 2)
    {
        accepted = NFA2(input);
    }

    else if (choice == 3)
    {
        accepted = NFA3(input);
    }

    else
    {
        cout << "Invalid choice" << endl;
        return 0;
    }

    if (accepted == true)
    {
        cout << "Accepted" << endl;
    }
    else
    {
        cout << "Rejected" << endl;
    }
    return 0;
}
