#include <iostream>
using namespace std;
#include "LinkedList.h"

int main(){
	LinkedList l1;
	int choice;
	int value;
	do {
		cout << "Select 1: add\n";
		cout << "Select 2: display\n";
		cout << "Select 3: sum\n";
		cout << "Select 4: avg\n";
		cout << "Select 5: min\n";
		cout << "Select 6: max\n";
		cin >> choice;

		switch (choice) {
		case 1:
			cout << "Enter value to add: ";
			cin >> value;
			l1.appendNode(value);
			break;

		case 2:
			l1.display();
			break;
		case 3:
			try {
				cout << "Sum : " << l1.getSum() << endl;
			}
			catch (exception e) {
				cout << e.what();
			}
			break;

		case 4:
			cout << "Avg : " << l1.getAvg() << endl;
			break;

		case 5:
			cout << "Min: " << l1.getMin() << endl;
			break;

		case 6:
			cout << "Max: " << l1.getMax() << endl;
			break;

		}

	} while (choice >= 1 && choice <= 6); //it will stop only if user entered invalid choice

}

