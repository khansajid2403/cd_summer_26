#include <iostream>
#include <string>
using namespace std;

bool isKeyword(string s)
{
    return (s == "int" || s == "float" || s == "char" ||
            s == "double" || s == "void" || s == "cout" ||
            s == "cin" || s == "if" || s == "else" ||
            s == "for" || s == "while" || s == "return");
}

bool isOperator(char ch)
{
    return (ch == '+' || ch == '-' || ch == '*' ||
            ch == '/' || ch == '=' || ch == '<' ||
            ch == '>');
}

bool isPunctuation(char ch)
{
    return (ch == ';' || ch == ',' || ch == '(' ||
            ch == ')' || ch == '{' || ch == '}');
}

void tokenize(string input)
{
    int i = 0;
    int j = 0;

    while (j < input.length())
    {
        if (input[j] == ' ' || isOperator(input[j]) || isPunctuation(input[j]))
        {
            if (i < j)
            {
                if (isKeyword(input.substr(i, j - i)))
                    cout << "Keyword: " << input.substr(i, j - i) << endl;
                else
                    cout << "Token: " << input.substr(i, j - i) << endl;
            }

            if (isOperator(input[j]))
            {
                if ((input[j] == '<' || input[j] == '>') &&
                    j + 1 < input.length() &&
                    input[j + 1] == input[j])
                {
                    cout << "Operator: " << input[j] << input[j + 1] << endl;
                    j++;
                }
                else
                {
                    cout << "Operator: " << input[j] << endl;
                }
            }

            if (isPunctuation(input[j]))
            {
                cout << "Punctuation: " << input[j] << endl;
            }

            i = j + 1;
        }

        j++;
    }

    if (i < input.length())
    {
        if (isKeyword(input.substr(i)))
            cout << "Keyword: " << input.substr(i) << endl;
        else
            cout << "Token: " << input.substr(i) << endl;
    }
}

int main()
{
    string input = "cout<<20+a*60.5;";

    tokenize(input);

    return 0;
}
