#include <iostream>
using namespace std;
class Hotel
 {
private:
    struct Node
	 {
        int id, date;
        string name, roomtype;
        Node* next;
    };
public:
    Node* head = nullptr;
    void insert();
    void menu();
    void update();
    void search();
    void del();
    void show();
    void sort();
    ~Hotel(); // Destructor to release dynamically allocated memory
};

void Hotel::menu()
 {
    int choice;
    while (true)
	 {
        cout << "\n\tWelcome to Hotel Management System Application\n" << endl;
        cout << "\t______ Hotel Management System _______" << endl;
        cout << "\nS.No       Functions              Description" << endl;
        cout << "\n1\tAllocate Room \t\tInsert New Room";
        cout << "\n2\tAllocate Room \t\tSearch Room with RoomID";
        cout << "\n3\tAllocate Room \t\tUpdate Room Record";
        cout << "\n4\tAllocate Room \t\tDelete Room with RoomID";
        cout << "\n5\tAllocate Room \t\tShow Room Records That (we Added)";
        cout << "\n6\tExit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice)
		 {
            case 1:
                insert();
                break;
            case 2:
                search();
                break;
            case 3:
                update();
                break;
            case 4:
                del();
                break;
            case 5:
                show();
                break;
            case 6:
                cout << "Exiting program..." << endl;
                return;
            default:
                cout << "Invalid choice! Please enter a valid choice." << endl;
        }
    }
}

void Hotel::insert()
 {
    cout << "\n_____Hotel Management System_____" << endl;
    Node* new_Node = new Node;
    cout << "Enter Room ID: ";
    cin >> new_Node->id;
    cout << "Enter Customer Name: ";
    cin >> new_Node->name;
    cout << "Enter Allocated Date: ";
    cin >> new_Node->date;
    cout << "Enter Room Type (Single/Double/Twin): ";
    cin >> new_Node->roomtype;
    
    new_Node->next = nullptr;

    if (head == nullptr)
	 {
        head = new_Node;
    } 
	else 
	{
        Node* ptr = head;
        while (ptr->next != nullptr)
		 {
            ptr = ptr->next;
        }
        ptr->next = new_Node;
    }
    cout << "\nNew Room Inserted." << endl;
}

void Hotel::search()
 {
    cout << "\n_____Hotel Management System_____" << endl;
    int t_id;
    if (head == nullptr) 
	{
        cout << "\nLinked list is Empty." << endl;
    }
	 else
	  {
        cout << "\nEnter Room ID: ";
        cin >> t_id;
        Node* ptr = head;
        bool found = false;
        while (ptr != nullptr)
		 {
            if (t_id == ptr->id)
			 {
                found = true;
                cout << "\nRoom ID: " << ptr->id;
                cout << "\nCustomer Name: " << ptr->name;
                cout << "\nRoom Allocated Date: " << ptr->date;
                cout << "\nRoom Type: " << ptr->roomtype << endl;
                break;
            }
            ptr = ptr->next;
        }
        if (!found)
            cout << "Room not found with ID: " << t_id << endl;
    }
}

void Hotel::update()
 {
    cout << "\n_____Hotel Management System_____" << endl;
    int t_id;
    if (head == nullptr)
	 {
        cout << "\nLinked list is Empty." << endl;
    }
	 else
	  {
        cout << "\nEnter Room ID: ";
        cin >> t_id;
        Node* ptr = head;
        bool found = false;
        while (ptr != nullptr)
		 {
            if (t_id == ptr->id)
			 {
                found = true;
                cout << "\nEnter Room ID: ";
                cin >> ptr->id;
                cout << "Enter Customer Name: ";
                cin >> ptr->name;
                cout << "Enter Allocated Date: ";
                cin >> ptr->date;
                cout << "Enter Room Type (Single/Double/Twin): ";
                cin >> ptr->roomtype;
                cout << "\nRecord Updated Successfully." << endl;
                break;
            }
            ptr = ptr->next;
        }
        if (!found)
            cout << "Room not found with ID: " << t_id << endl;
    }
}

void Hotel::del()
 {
    cout << "\n_____Hotel Management System_____" << endl;
    int t_id;
    if (head == nullptr) {
        cout << "\nLinked list is Empty." << endl;
    } 
	else 
	{
        cout << "\nEnter Room ID: ";
        cin >> t_id;
        if (t_id == head->id)
		 {
            Node* ptr = head;
            head = head->next;
            delete ptr;
            cout << "Room Record Deleted Successfully." << endl;
            return;
        } 
		else 
		{
            Node* pre = head;
            Node* ptr = head->next;
            bool found = false;
            while (ptr != nullptr) 
			{
                if (t_id == ptr->id)
				 {
                    found = true;
                    pre->next = ptr->next;
                    delete ptr;
                    cout << "Room Record Deleted Successfully." << endl;
                    break;
                }
                pre = ptr;
                ptr = ptr->next;
            }
            if (!found)
                cout << "Room not found with ID: " << t_id << endl;
        }
    }
}

void Hotel::show()
 {
    cout << "\n_____Hotel Management System_____" << endl;
    Node* ptr = head;
    if (ptr == nullptr)
	 {
        cout << "\nLinked list is Empty." << endl;
    }
	 else
	 {
        cout << "\nRoom Records:" << endl;
        while (ptr != nullptr) 
		{
            cout << "\nRoom ID: " << ptr->id;
            cout << "\nCustomer Name: " << ptr->name;
            cout << "\nAllocated Date: " << ptr->date;
            cout << "\nRoom Type: " << ptr->roomtype << endl;
            ptr = ptr->next;
        }
    }
}

void Hotel::sort() 
{
    // Sorting logic
    cout << "\nSort function is not implemented yet." << endl;
}

Hotel::~Hotel()
 {
    // Destructor to release dynamically allocated memory
    Node* current = head;
    Node* next;
    while (current != nullptr)
	 {
        next = current->next;
        delete current;
        current = next;
    }
    head = nullptr;
}

int main()
 {
    Hotel h;
    h.menu();
    return 0;
}

