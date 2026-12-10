#include <iostream>
#include <string>
#include <algorithm>
#include <limits>
#include <cmath>
using namespace std;
int main()
{
    string message;
    string name;
    int num;
    float number;
    float sum = 0;
    cout << "************************************************************************************" << endl;
    cout << "_________________________________Welcome to CHATBOT_________________________________" << endl;

    cout << "************************************************************************************" << endl;
    cout << "bot: What is your name ?" << endl;
    cout << "you: " << " ";
    getline(cin, name);
    cout << "bot:Hey  " << name << "  nice to meet you!" << endl;
    cout << "bot: How can i help you today?" << endl;
    cout << "bot: For more help type < HELP > " << endl;
    while (true)
    {
        cout << name << ":";
        getline(cin, message);
        // cout<<"DEBUG: ["<<message<<"]"<<endl;
        if (message.empty())
        {
            continue;
        }
        transform(message.begin(), message.end(),
                  message.begin(), ::tolower);

        if (message == "hii" || message == "hello" || message == "hey" || message == "suno" || message == "hi")
        {
            cout << "Bot: hello " << name << endl;
        }
        else if (message == "how are you")
        {
            cout << "Bot: I am fine" << endl;
        }
        else if (message == "what is cpp")
        {
            cout << "bot:cpp is a programming language." << endl;
        }
        else if (message == "who created you")
        {
            cout << "bot:I am created by prince." << endl;
        }
        else if (message == "thank you")
        {
            cout << "bot:You are most welcome" << endl;
        }
        else if (message == "what is your name")
        {
            cout << "bot: I am  c++ chatbot" << endl;
        }
        else if (message == "help")
        {
            cout << "1.  To perform addition" << endl;
            cout << "2.  To perform substraction" << endl;
            cout << "3.  To perform multiplication" << endl;
            cout << "4.  To perform division" << endl;
            cout << "5.  To Find square" << endl;
            cout << "6.  To Find Square root" << endl;
            cout << "7.  To Find Factorial" << endl;
            cout << "8.  Odd-even checker" << endl;
            cout << "9.  Prime number checker" << endl;
            cout << "10. percentage calculator" << endl;
        }
        else if (message == "1")
        {
            cout << "bot: how many value you want to enter" << endl;
            cout << name << " :";
            cin >> num;
            sum = 0;
            for (int i = 0; i < num; i++)
            {
                cin >> number;
                sum = sum + number;
            }
            cout << "addition of your given number is: " << sum << endl;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else if (message == "ok")
        {
            cout << "Bot:okk" << endl;
        }
        else if (message == "2")
        {
            float minus;
            cout << "bot: how many number you want to subtract?" << endl;
            cout << name << " :";
            cin >> num;

            for (int i = 0; i < num; i++)
            {
                cout << "Enter number: " << i + 1;
                cin >> number;
                if (i == 0)
                {
                    minus = number;
                }
                else
                {
                    minus = minus - number;
                }
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Substraction of your given number : " << minus << endl;
        }
        else if (message == "3")
        {
            float product = 1;
            cout << "[HOW MANY NUMBER YOU WANT TO MULTIPLY?]";
            cin >> num;
            if (num < 0)
            {
                cout << "Please enter positive number ";
                continue;
            }
            else
            {
                for (int i = 0; i < num; i++)
                {
                    cout << "Enter number: ";
                    cin >> number;
                    product = product * number;
                }
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "product of your given number is: " << product << endl;
            }
        }
        else if (message == "4")
        {
            float div;
            float num1;
            float num2;
            cout << "ENTER Dividend(like:[8/2   then dividend *8* ])";
            cin >> num1;
            cout << "ENTER DIVISOR: ";
            cin >> num2;
            if (num2 == 0)
            {
                cout << "undefine" << endl;
            }
            else
            {
                div = num1 / num2;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Your required answer is: " << div << endl;
            }
        }
        else if (message == "5")
        {
            cout << "Bot: Enter a number: ";
            cin >> number;

            cout << "Square is: " << number * number << endl;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else if (message == "6")
        {
            cout << "Bot: Enter a number: ";
            cin >> number;

            if (number < 0)
            {
                cout << "Square root of negative number is not real." << endl;
            }
            else
            {
                cout << "Square root is: " << sqrt(number) << endl;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else if (message == "7")
        {
            int n;
            long long fact = 1;

            cout << "Bot: Enter a number: ";
            cin >> n;

            if (n < 0 || n > 20)
            {
                cout << "Please enter a number between 0 and 20." << endl;
            }
            else
            {
                for (int i = 1; i <= n; i++)
                {
                    fact = fact * i;
                }

                cout << "Factorial is: " << fact << endl;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else if (message == "8")
        {
            int n;

            cout << "Bot: Enter a number: ";
            cin >> n;

            if (n % 2 == 0)
            {
                cout << "Number is Even." << endl;
            }
            else
            {
                cout << "Number is Odd." << endl;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else if (message == "9")
        {
            int n;
            bool prime = true;

            cout << "Bot: Enter a number: ";
            cin >> n;

            if (n <= 1)
            {
                prime = false;
            }
            else
            {
                for (int i = 2; i <= sqrt(n); i++)
                {
                    if (n % i == 0)
                    {
                        prime = false;
                        break;
                    }
                }
            }

            if (prime)
            {
                cout << "It is a Prime Number." << endl;
            }
            else
            {
                cout << "It is not a Prime Number." << endl;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else if (message == "10")
        {
            float obtained, total;

            cout << "Bot: Enter obtained marks: ";
            cin >> obtained;

            cout << "Bot: Enter total marks: ";
            cin >> total;

            if (total <= 0 || obtained < 0 || obtained > total)
            {
                cout << "Invalid marks!" << endl;
            }
            else
            {
                float percentage = (obtained / total) * 100;

                cout << "Your percentage is: " << percentage << "%" << endl;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        else if (message == "bye" || message == "exit")
        {
            cout << "Bot:bye" << endl;
            break;
        }
        else
        {
            cout << "i could not understand" << endl;
        }
    }
    return 0;
}