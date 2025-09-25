//1 task
#include <iostream>
using namespace std;

int main()
{
    int a = 0;
    cout << "Enter the length in centimeters: ";
    cin >> a;
    cout << "Full meters: " << a / 100 << endl;
    cout << "Remaining centimeters: " << a % 100 << endl;
    return 0;
}

//2 task
#include <iostream>
using namespace std;

int main ()
{
    int a = 0, b = 0;
    cout << "Enter the length of the rectangle: ";
    cin >> a;
    
    cout << "Enter the width of the rectangle: ";
    cin >> b;

    cout << "Area of a rectangle: ";
    cout << a * b;
    return 0;
}

//3 task
#include <iostream>
using namespace std;

int main ()
{
    float a = 0;
    cout << "Enter the temperature in Celsius degrees: " << endl;
    cin >> a;
    float b = (a * 1.8) + 32;
    cout << "Temperature in Fahrenheit degrees: " << b << endl;
    return 0;
}

//4 task
#include <iostream>
using namespace std;

int main() {
    int a = 0;
    cout << "Enter number: ";
    cin >> a;
    if (a % 2 == 0)
    {
        cout << "The number is even";
    }
    else 
    {
        cout << "The number is not even";
    }
    return 0;
}

//5 task
#include <iostream>
using namespace std;

int main () {
    int a = 0;
	cout << "Enter number:" << endl;
	cin >> a;
	if ((a % 3 == 0) && (a % 5 == 0)) {
		cout << "The number is divisible by both 5 and 3" << endl;
	}
	else if (a % 3 == 0) {
		cout << "The number is divisible only by 3" << endl;
	}
	else if (a % 5 == 0) {
		cout << "The number is divisible only by 5" << endl;
	}
	else {
		cout << "The number is not divisible by both 5 and 3" << endl;
	}
	return 0;
}

//6 task
#include <iostream>
using namespace std;

int main() {
	int a;
	cout << "Enter your age:" << endl;
	cin >> a;
	if (a < 18) {
		cout << "Your age is under 18" << endl;
	}
	else if (a <= 60) {
		cout << "Your age is from 18 to 60 inclusive" << endl;
	}
	else {
		cout << "Your age is over 60" << endl;
	}
	return 0;
}

//7 task
#include <iostream>
using namespace std;

int main() {
	int a;
	cout << "Enter number:" << endl;
	cin >> a;
	for (int i = 1;i <= a;i++) {
		cout << i*i << endl;
	}
	return 0;
}

//8 task
#include <iostream>
#include <string>
using namespace std;

int main() {
	int flag = 1;
	int k = 0;
	string Ls[] = {"e","y","u","i","o","a","E","Y","U","I","O","A"};
	while (flag != 0) {
		string a;
		cout << "Enter letter:"<< endl;
		cin >> a;
		if (a == "0"){
			flag = 0;
			break;
		}

		for (int i = 0; i < 12; i++) {
			if (Ls[i] == a) {
				k += 1;
			}
		}
	}
	cout << "Number of vowels:" << k << endl;
	return 0;
}

//9 task
#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;
    cout << "Enter a positive number n: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0 || i % 5 == 0) {
            sum += i;
        }
    }
    cout << "The sum of all numbers from 1 to " << n 
         << ", which are divisible by 2 or 5: " << sum << endl;
    
    return 0;
}

//10 task
#include <iostream>
using namespace std;

int main() {
    int a = 0;
    
    cout << "Enter an integer: ";
    cin >> a;
    
    if (a > 0) {
        cout << "The number is positive" << endl;
    } else if (a < 0) {
        cout << "The number is negative" << endl;
    } else {
        cout << "The number is zero" << endl;
    }
    
    return 0;
}

//11 task
#include <iostream>
using namespace std;

int main() {
	int k = 32;
	for (char i = ' '; i <= '~';i++) {
		cout << k << " element: "<< i << endl;
		k++;
	}
	return 0;
}