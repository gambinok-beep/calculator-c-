#include <iostream>
using namespace std;

int main()
{
	double a;
	double b;
	float rezultat;
	char operatie;
	cout << "Introdu numarul a =  ";
	cin >> a;
	cout << "Introdu numarul b = ";
	cin >> b;
	cout << "Introdu operatorul: ";
	cin >> operatie;
	switch (operatie)
	{
	    case '+':
			rezultat = a + b;
			cout << "Rezultatul este: "<<rezultat;
			break;
		case '-':
			rezultat = a - b;
			cout << "Rezultatul este: " << rezultat;
			break;
		case '*':
			rezultat = a * b;
			cout << "Rezultatul este: " << rezultat;
			break;
		case '/':
			rezultat = a / b;
			cout << "Rezultatul este: " << rezultat;
			break;
		default:
			cout << "Introdu un operator valid";

	}
	return 0;
}