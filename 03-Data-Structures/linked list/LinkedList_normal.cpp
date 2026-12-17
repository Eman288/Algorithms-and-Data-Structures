#include <iostream>
using namespace std;

class LinkedList
{
	struct Node
	{
		int data;
		Node* next;
	};
	Node* head;
public:
	LinkedList()
	{
		head = NULL;
	}
	// insert the data in the beginning of the linkedlist
	void InsertAtBeginning(int data)
	{
		Node* newNode = new Node();
		newNode->data = data;

		newNode->next = head;
		head = newNode;
	}

	// return true if the linkedlist is empty
	// otherwise return false
	bool IsEmpty()
	{
		return head == NULL;
	}

	// delete the data from the beginning of the linkedlist
	void DeleteFromBeginning()
	{
		// if the linkedlist is empty, do nothing
		if (IsEmpty())
		{
			cout << "The linkedlist is empty\n";
			return;
		}
		// if the linkedlist is not empty
		Node* temp = head;

		head = temp->next;
		delete temp;
	}

	// display the elements inside the linkedlist
	void Display()
	{
		// if the linkedlist is empty, do nothing
		if (IsEmpty())
		{
			cout << "The linkedlist is empty\n";
			return;
		}
		// if the linkedlist is not empty,print the elements
		Node* temp = head;
		while (temp != NULL)
		{
			// print the data
			cout << temp->data << " ";
			// move the next node
			temp = temp->next;
		}
		cout << endl;
	}

	// Insert At the end of the linkedlist

	void InsertAtEnd(int data)
	{
		// create the node
		Node* newNode = new Node();
		newNode->data = data;
		newNode->next = NULL;

		// if the linkedlist is empty
		if (IsEmpty())
		{
			head = newNode;
			return;
		}
		// if the linkedlist is not empty
		Node* temp = head;
		while (temp->next != NULL)
		{
			// move until you reach the last node
			temp = temp->next;
		}
		temp->next = newNode;
	}


	// delete from the end of the linkedlist
	void DeleteFromEnd()
	{
		// if the linkedlist is empty, do nothing
		if (IsEmpty())
		{
			cout << "The linkedlist is empty\n";
			return;
		}
		// if the linkedlist has only one element
		if (head->next == NULL)
		{
			delete head;
			head = NULL;
			return;
		}
		// if the linkedlist has more than one element
		Node* temp = head;
		while (temp->next->next != NULL)
		{
			temp = temp->next;
		}
		delete temp->next;
		temp->next = NULL;
	}

	// search for a sepicific element 
	// if the element exist, return true
	// otherwise return false
	bool Search(int target)
	{
		// if the linkedlist is empty, return false
		if (IsEmpty())
		{
			cout << "The linkedlist is empty\n";
			return false;
		}
		// search the linkedlist for the element
		Node* temp = head;
		while (temp != NULL)
		{
			// check if the data of the node is euqal to the target
			if (temp->data == target)
			{
				// the data is found
				return true;
			}
			// move to the next node
			temp = temp->next;
		}
		// the data is not found
		return false;
	}

	// insert at a specific index
	void InsertAtIndex(int data, int idx)
	{
		if (idx < 0)
		{
			cout << "The index is not valid\n";
			return;
		}
		// if the idx is 0, insert at the beginning
		if (idx == 0)
		{
			InsertAtBeginning(data);
			return;
		}
		// otherwise, loop until we stop on the element before the index
		Node* temp = head;
		int i = 0;
		while (i < idx - 1)
		{
			temp = temp->next;
			i++;
		}

		if (temp == NULL)
		{
			cout << "The idx is invalid\n";
			return;
		}
		// set the node in between the nodes
		Node* newNode = new Node();
		newNode->data = data;

		newNode->next = temp->next;
		temp->next = newNode;
	}
	// delete from a specific index
	void DeleteFromIndex(int idx)
	{
		// if the linkedlist is empty, do nothing
		if (IsEmpty())
		{
			cout << "The linkedlist is empty, so invalid idx\n";
			return;
		}
		// if the index is less than 0, do nothing
		if (idx < 0)
		{
			cout << "Invalid index\n";
			return;
		}
		// if the index is 0, delete from the beginning
		if (idx == 0)
		{
			DeleteFromBeginning();
			return;
		}
		// otherwise, loop until the node before the node we want to delete
		Node* temp = head;
		int i = 0;
		while (i < idx - 1)
		{
			temp = temp->next;
			i++;
		}
		if (temp == NULL || temp->next == NULL)
		{
			cout << "Invalid idx\n";
			return;
		}
		Node* nodeToDelete = temp->next;
		temp->next = nodeToDelete->next;
		delete nodeToDelete;
	}
};

int main()
{
	LinkedList ls;
	ls.InsertAtEnd(6);
	ls.InsertAtEnd(7);
	ls.InsertAtEnd(8);
	ls.Display();
	ls.DeleteFromEnd();
	ls.Display();

	if (ls.Search(8))
	{
		cout << "The element was found\n";
	}
	else
	{
		cout << "The element was not found\n";
	}


}