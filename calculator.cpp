#include <iostream>
using namespace std;

double result;

void show();
int add(double, double);
int sub(double, double);
int mul(double, double);
int div(double, double);
void operations(char, double, double);

int main(void)
{
    double num1, num2;
    cout << "enter two numbers : ";
    cin >> num1 >> num2;
    char opt;
    cout << "enter any operation character between (+ or - or * or /) : ";
    cin >> opt;

    operations(opt, num1, num2);

    return 0;
}

void show()
{
    cout << "Your result = " << result << endl;
}

void operations(char ch, double a, double b)
{
    switch (ch)
    {
    case '+':
        add(a, b);
        break;
    case '-':
        sub(a, b);
        break;
    case '*':
        mul(a, b);
        break;
    case '/':
    {
        if (b <= 0)
        {
            cout << "error!!" << endl;
            break;
        }
        div(a, b);
        break;
    }

    default:
        cout << "error!!" << endl;
        break;
    }
}