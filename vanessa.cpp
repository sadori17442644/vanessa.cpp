#include <iostream>
#include <string>

using namespace std;

void task_1()
{
    cout << "Enter num of week-day: ";
    int week_day = 0;
    cin >> week_day;
    
    switch (week_day)
    {
        case 1:
            cout << "Mon" << endl;
        break;
        case 2:
            cout << "Tu" << endl;
        break;
        case 3:
            cout << "We" << endl;
        break;
        case 4:
            cout << "Th" << endl;
        break;
        case 5:
            cout << "Fr" << endl;
        break;
        case 6:
            cout << "Sa" << endl;
        break;
        case 7:
            cout << "Su" << endl;
        break;
        default:
            cout << "Error" << endl;
    }
}

void task_2()
{
    cout << "Enter sym: ";
    char sym;
    cin >> sym;
    
    switch (sym)
    {
        case '/':
            cout << "division" << endl;
        break;
        case '*':
            cout << "multiplication" << endl;
        break;
        case '-':
            cout << "addition" << endl;
        break;
        case '+':
            cout << "subtraction" << endl;
        break;
        default:
            cout << "Error" << endl;
    }
}

void task_3()
{
    cout << "Enter grade: ";
    int grade = 0;
    cin >> grade;
    
    switch (grade)
    {
        case 1:
          cout << "Very bad" << endl;
        break;
        case 2:
          cout << "Bad" << endl;
        break;
        case 3:
          cout << "Good" << endl;
        break;
        case 4:
          cout << "Perfect" << endl;
        break;
        case 5:
          cout << "Excelent" << endl;
        break;
        default:
          cout << "Error" << endl;
    }
}

void task_4()
{
    cout << "Enter num1: ";
    float a;
    float b;
    char sym;
    cin >> a;
    cout << "Enter num2:";
    cin >> b;
    cout << "Enter sym: ";
    cin >> sym;
    switch (sym)
    {
        case '/':
            cout << "a / b = " << a / b << ", b / a = " << b / a << endl;
        break;
        case '*':
            cout << "a * b = " << a * b << endl;
        break;
        case '-':
            cout << "a - b = " << a - b << ", b - a = " << b - a << endl;
        break;
        case '+':
            cout << "a + b = " << a + b << endl;
        break;
        default:
            cout << "Error" << endl;
    }
}

void task_5()
{
    int number = 0;
    cout << "Enter number of m: ";
    cin >> number;
    
    switch (number)
    {
        case 1:
        cout << "31 Day" << endl;
        break;
        case 2:
        cout << "28 Day" << endl;
        break;
        case 3:
        cout << "31 Day" << endl;
        break;
        case 4:
        cout << "30 Day" << endl;
        break;
        case 5:
        cout << "31 Day" << endl;
        break;
        case 6:
        cout << "30 Day" << endl;
        break;
        case 7:
        cout << "31 Day" << endl;
        case 8:
        cout << "31 Day" << endl;
        break;
        case 9:
        cout << "30 Day" << endl;
        break;
        case 10:
        cout << "31 Day" << endl;
        break;
        case 11:
        cout << "30 Day" << endl;
        break;
        case 12:
        cout << "31 Day" << endl;
        break;
        default:
        cout << "Error";
    }
}

void task_6()
{
    char countr;
    cout << "Enter first letter of countr: ";
    cin >> countr;
    
    switch (countr) 
    {
        case 'r':
        cout << "Russia, Ruinda" << endl;
        break;
        case 'b':
        cout << "Bolgaria" << endl;
        break;
        default:
        cout << "Enter another";
    }
}

void task_7()
{
    int choice_menu = 0;
        cout << "\n Start = 1";
        cout << "\n Edit = 2";
        cout << "\n Exit = 3" << endl;
        cout << "Choice: " << endl;
        cin >> choice_menu;
        
    switch(choice_menu)
    {
        case 1:
        cout << "started programm";
        break;
        case 2:
        cout << "Editting file";
        break;
        case 3:
        cout << "Good luck. see you latter";
        break;
        default:
        cout << "Error";
    }
}

void task_8()
{
    int month;
    cout << "Enter num of month: ";
    cin >> month;
    
    switch (month)
    {
        case 1:
        case 2:
        case 12:
        cout << "Winter";
        break;
        case 3:
        case 4:
        case 5:
        cout << "Spring";
        break;
        case 6:
        case 7:
        case 8:
        cout << "Summer";
        break;
        case 9:
        case 10:
        case 11:
        cout << "Autem";
        break;
        default:
        cout << "Error";
    }
}

void task_9()
{
    double a, b, c;
    cout << "Enter a,b,c:";
    cin >> a >> b >> c; 
}

void task_10()
{
    cout << "Enter some number or sym: " << endl;
    char sym;
    cin >> sym;
    
    switch (sym)
    {
        case '0'...'9':
            cout << "number" << endl;
        break;
        case 'A'...'Z':
            cout << "capital letters" << endl;
        break;
        case 'a'...'z':
            cout << "small letters" << endl;
        default:
            cout << "other sym" << endl;
    }
}


int main() 
{
    //task_1();
    //task_2();
    //task_3();
    //task_4();
    //task_5();
    //task_6();
    //task_7();
    //task_8();
    //task_9();
    task_10();
    
    return 0;
}
