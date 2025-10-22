#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
	cout << "BMI Calculator" << endl;
	cout << "--------------" << endl;
	cout << "Weight:     kg\b\b\b\b\b\b";
	double weight;
	cin >> weight;
	cout << "Height:      m\b\b\b\b\b\b";
	double height;
	cin >> height;
	double bmi = weight / pow(height, 2);
	cout << fixed << setprecision(2);
	cout << "Result :" << endl;
	cout << "- BMI is \"" << bmi << "\"" << endl;
	if (bmi < 18.5)
	{
		cout << "- You are underweight." << endl;
	}
	else if (bmi >= 18.5 && bmi < 22.99)
	{
		cout << "- You have a normal weight." << endl;
	}
	else if (bmi >= 23.0 && bmi < 24.99)
	{
		cout << "- You are overweight." << endl;
	}
	else if (bmi >= 25.0)
	{
		cout << "- You are obese." << endl;
	}
	system("pause");
}