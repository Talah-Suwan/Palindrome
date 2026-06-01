

#include <iostream>
using namespace std;

bool isPalindrome(int num) {
    int originalNum = num;
    int reversedNum = 0;

    // Reverse the original number
    while (num > 0) {
        int n = num % 10;
        reversedNum = reversedNum * 10 + n;
        num /= 10;
    }

    // compare the original number with its reversed one
    return (originalNum == reversedNum);
}

int main()
{
    bool flag = false;
    while (!flag) {
        int num = 0;
        cout << "Entre a number to check if it is Palindrome ";
        cin >> num;

        // check if the number is negative
        while (num < 0) {
            cout << "The number you have entered is negative, please entre a positive one " << endl;
            cin >> num;
        }

        cout << "Is " << num << " a Palindrome? ( 1 means yes, 0 means no ): " << isPalindrome(num) << endl;

        cout << "Would you like to try another number? if yes press 1, if no press any other number ";
        int answer;
        cin >> answer;
        cout << endl;

        if (answer != 1)
            flag = true;
    } 

    return 0;
}

