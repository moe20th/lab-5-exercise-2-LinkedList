#include<iostream>
using namespace std;
struct Node {
	int data;
	Node* next;
};

class LinkedList
{
private:
	Node* head;
public:
	LinkedList() {
		head = nullptr;
	}
	Node* getNewNode(int value) {
		Node* temp = new Node;
		temp->data = value;
		temp->next = nullptr;
		return temp;
	}
	Node* getHeadNode() {
		return head;
	}

	bool isEmpty() {
		if (head == nullptr)
			return 1;
		else
			return 0;
	}

	void appendNode(int val) {
		Node* newNode = getNewNode(val);
		if (isEmpty())
			head = newNode;
		else {
			Node* temp = head;
			while (temp->next != nullptr) {
				temp = temp->next;
			}
			temp->next = newNode;
		}
	}

	int size() {
		int size = 0;
		if (head != nullptr) {
			Node* temp = head;
			do {
				temp = temp->next;
				size++;
			} while (temp);
		}

		return size;

	}



	void insertNode(int val, int loc) {
		if (loc <= size()) {
			Node* newNode = getNewNode(val);
			Node* temp = head;
			for (int i = 0; i < loc - 2; i++) {
				temp = temp->next;
			}
			newNode->next = temp->next;
			temp->next = newNode;

		}
		else
			cout << "Invalid insertion location\n";

	}

	//delete by location
	void deleteNode(int loc) {
		if (isEmpty()) {
			cout << "List is empty\n";
			return;
		}

		if (loc == 1) {
			head = head->next;
		}
		else if (loc == -1 && (size() >= 2)) {
			Node* temp = head;
			while (temp->next->next != nullptr) {
				temp = temp->next;
			}
			temp->next = nullptr;
		}

		else if (loc <= size()) {
			Node* temp = head;
			for (int i = 0; i < loc - 2; i++) {
				temp = temp->next;
			}
			temp->next = temp->next->next;

		}
		else
			cout << "Invalid insertion location\n";


	}
	void display() {
		Node* temp = head;
		while (temp) {
			cout << temp->data << " ";
			temp = temp->next;
		}
		cout << endl;
	}

	//delete by data
	void deleteNodeData(int data) {
		Node* temp = head;
		Node* prev = nullptr;
		if (isEmpty()) {
			cout << "List is empty\n";
			return;
		}
		else if (head->data == data) {
			head = head->next;
			delete temp;
		}
		else {
			while (temp != nullptr && temp->data != data) {
				prev = temp;
				temp = temp->next;
			}
			if (temp != nullptr) {
				prev->next = temp->next;
				delete temp;
			}
			else
				cout << "Data not found\n";

		}
	}

	bool search(int data) {
		Node* temp = head;
		while (temp != nullptr) {
			if (temp->data == data)
				return 1;
			temp = temp->next;
		}
		return 0;
	}

	/////////////////////////////////////////////////////
	//Exercise 2 : required functions

	int getSum() throw()
	{
		if (isEmpty())
			throw exception("Cannot Sum an Empty List\n"); //exception object to throw
		int sum = 0;
		Node* temp = head;
		while (temp != nullptr) {
			sum += temp->data;
			temp = temp->next;
		}
		return sum;
	}

	int getAvg() {
		if (size() != 0) //division by 0 is inacceptable
			return (getSum() / size());
		return 0;
	}

	int getMin() {
		int min = -1;
		if (!isEmpty()) {
			min = head->data;
			Node* temp = head;

			//while(temp) is just like temp !=nullptr
			while (temp) {
				if (temp->data < min) {
					min = temp->data;
				}
				temp = temp->next;
			}
		}
		return min;
	}

	int getMax() {
		int max = -1;
		if (!isEmpty()) {
			max = head->data;
			Node* temp = head;

			//while(temp) is just like temp !=nullptr
			while (temp) {
				if (temp->data > max) {
					max= temp->data;
				}
				temp = temp->next;
			}
		}
		return max;
	}





};

