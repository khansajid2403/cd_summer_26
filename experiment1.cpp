#include <iostream>
#include <string>
using namespace std;

void numericConstant(string str)
{
    bool numeric = true;

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] < '0' || str[i] > '9')
        {
            numeric = false;
            break;
        }
    }

    if (numeric)
        cout << "Numeric Constant";
    else
        cout << "Not Numeric";
}

void findOperators(string str)
{
    int count = 0;

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] == '+' || str[i] == '-' || str[i] == '*' ||
            str[i] == '/' || str[i] == '%' || str[i] == '=')
        {
            count++;
            cout << "Operator " << count << " : " << str[i] << endl;
        }
    }

    if (count == 0)
    {
        cout << "0 operators";
    }
}

void checkComment(string str)
{
    if (str[0] == '/' && str[1] == '/')
    {
        cout << "Single line comment";
    }
    else if (str[0] == '/' && str[1] == '*')
    {
        cout << "Multi line comment";
    }
    else
    {
        cout << "Not a comment";
    }
}

bool identifier(string str)
{
    bool valid = true;

    if ((str[0] >= 'A' && str[0] <= 'Z') ||
        (str[0] >= 'a' && str[0] <= 'z') ||
        (str[0] == '_'))
    {
        valid = true;
    }
    else
    {
        valid = false;
    }

    for (int i = 1; i < str.length() && valid; i++)
    {
        if ((str[i] >= 'A' && str[i] <= 'Z') ||
            (str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= '0' && str[i] <= '9') ||
            (str[i] == '_'))
        {
            valid = true;
        }
        else
        {
            valid = false;
        }
    }

    return valid;
}

void averageArray()
{
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];
    int sum = 0;

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    float average = (float)sum / n;

    cout << "Average = " << average;
}

void findMinMax()
{
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] < min)
            min = arr[i];

        if (arr[i] > max)
            max = arr[i];
    }

    cout << "Minimum value = " << min << endl;
    cout << "Maximum value = " << max << endl;
}

void fullName()
{
    string firstName, lastName;

    cout << "Enter first name: ";
    cin >> firstName;

    cout << "Enter last name: ";
    cin >> lastName;

    string name = firstName + " " + lastName;

    cout << "Full name = " << name << endl;
}

int main()
{
    int number;
    string str;

    cout << "1. Numeric Constant" << endl;
    cout << "2. Find Operators" << endl;
    cout << "3. Comment Line" << endl;
    cout << "4. Check Identifier" << endl;
    cout << "5. Average of Array" << endl;
    cout << "6. Find Minimum and Maximum" << endl;
    cout << "7. Full Name Concatenation" << endl;

    cout << "Enter a number: ";
    cin >> number;

    switch (number)
    {
        case 1:
            cout << "Enter input: ";
            cin >> str;
            numericConstant(str);
            break;

        case 2:
            cout << "Enter input: ";
            cin >> str;
            findOperators(str);
            break;

        case 3:
            cout << "Enter input: ";
            cin >> str;
            checkComment(str);
            break;

        case 4:
            cout << "Enter input: ";
            cin >> str;

            if (identifier(str))
                cout << "Valid Identifier";
            else
                cout << "Invalid Identifier";
            break;

        case 5:
            averageArray();
            break;

        case 6:
            findMinMax();
            break;

        case 7:
            fullName();
            break;

        default:
            cout << "Invalid Number";
    }

    return 0;
}
