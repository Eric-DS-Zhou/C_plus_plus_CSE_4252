#include "LinkedList.h"
#include <iostream>
#include <string>

using namespace std;

int main()
{
	cout << "Lab 6 test" << endl;
	cout << boolalpha;

	// Test integer linked list
	cout << "\nTesting integer linked list:" << endl;

	LinkedList<int> intList;

	// Test add()
	intList.add(30);
	intList.add(20);
	intList.add(10);

	cout << "After add(): ";
	intList.printList();
	cout << endl;

	// Test insertAt()
	intList.insertAt(1, 15);
	intList.insertAt(0, 5);
	intList.insertAt(5, 40);

	cout << "After insertAt(): ";
	intList.printList();
	cout << endl;

	// Test findVal()
	cout << "Find 15: " << intList.findVal(15) << endl;
	cout << "Find 99: " << intList.findVal(99) << endl;

	// Test copy constructor
	LinkedList<int> intCopy(intList);

	cout << "Copied list: ";
	intCopy.printList();
	cout << endl;

	// Test removeAll()
	intList.removeAll();

	cout << "After removeAll(): ";
	intList.printList();
	cout << endl;

	// Check that the copied list is unchanged
	cout << "Copied list after removeAll(): ";
	intCopy.printList();
	cout << endl;

	// Test string linked list
	cout << "\nTesting string linked list:" << endl;

	LinkedList<string> stringList;

	// Test add()
	stringList.add("Cherry");
	stringList.add("Banana");
	stringList.add("Apple");

	cout << "After add(): ";
	stringList.printList();
	cout << endl;

	// Test insertAt()
	stringList.insertAt(1, "Orange");
	stringList.insertAt(0, "Grape");
	stringList.insertAt(5, "Peach");

	cout << "After insertAt(): ";
	stringList.printList();
	cout << endl;

	// Test findVal()
	cout << "Find Orange: "
		 << stringList.findVal("Orange") << endl;

	cout << "Find Mango: "
		 << stringList.findVal("Mango") << endl;

	// Test copy constructor
	LinkedList<string> stringCopy(stringList);

	cout << "Copied list: ";
	stringCopy.printList();
	cout << endl;

	// Test removeAll()
	stringList.removeAll();

	cout << "After removeAll(): ";
	stringList.printList();
	cout << endl;

	// Check that the copied list is unchanged
	cout << "Copied list after removeAll(): ";
	stringCopy.printList();
	cout << endl;

	return 0;
}