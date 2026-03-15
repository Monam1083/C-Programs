#include <iostream>
using namespace std;
class Hotel {
private:
    struct Node {
        int id, date;
        string name, roomtype;
        Node* next;
    };
public:
    Node* head = NULL;

    void insert();
    void menu();
    void update();
    void search();
    void del();
    void sort();
    void show();
};

void Hotel::menu() {
    int choice;
    while (true) {
        cout << "\n\tWelcome To Hotel Management System Application\n" << endl;
        cout << "\n\t________Hotel Management System______";
        cout << "\n\nS.No       Function                      Description" << endl;
        cout << "\n1\tAllocate Room\t\t\tInsert New Room";
        cout << "\n2\tSearch Room\t\t\tSearch Room with RoomID";
        cout << "\n3\tUpdate Room\t\t\tUpdate Room Record";
        cout << "\n4\tDelete Room\t\t\tDelete Room with Room ID";
        cout << "\n5\tShow Room Records\t\t\tShow Room Records (we Added)";
        cout << "\n6\tExit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice) {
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
            sort();
            show();
            break;
        case 6:
            cout << "Exiting program. Goodbye!" << endl;
            return;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }
    }
}

void Hotel::insert() {
    cout << "\n\t________Hotel Management System_______";
    Node* new_node = new Node;
    cout << "\nEnter Room ID: ";
    cin >> new_node->id;
    cout << "\nEnter Customer Name: ";
    cin >> new_node->name;
    cout << "\nEnter Allocate Date: ";
    cin >> new_node->date;
    cout << "\nEnter Room Type (single/double/twin): ";
    cin >> new_node->roomtype;

    new_node->next = NULL;

    if (head == NULL) {
        head = new_node;
    } else {
        Node* ptr = head;
        while (ptr->next != NULL) {
            ptr = ptr->next;
        }
        ptr->next = new_node;
    }
    cout << "\n\n\t\t New Room Inserted";
}

void Hotel::search() {
    cout << "\n\t________Hotel Management System_______";
    int t_id;
    if (head == NULL) {
        cout << "\n\nNo records found.";
        return;
    }

    cout << "\nEnter Room ID: ";
    cin >> t_id;

    Node* ptr = head;
    while (ptr != NULL) {
        if (t_id == ptr->id) {
            cout << "\n\nRoom ID: " << ptr->id;
            cout << "\nCustomer Name: " << ptr->name;
            cout << "\nRoom Allocated Date: " << ptr->date;
            cout << "\nRoom Type: " << ptr->roomtype;
            return;
        }
        ptr = ptr->next;
    }
    cout << "\nRoom ID not found.";
}
void Hotel::update() {
    cout << "\n\t________Hotel Management System_______";
    int t_id;
    if (head == NULL) {
        cout << "\n\nNo records found.";
        return;
    }

    cout << "\nEnter Room ID: ";
    cin >> t_id;

    Node* ptr = head;
    while (ptr != NULL) {
        if (t_id == ptr->id) {
            cout << "\nEnter New Room ID: ";
            cin>> ptr->id;
            cout << "Enter New Customer Name: ";
            cin >> ptr->name;
            cout << "Enter New Allocated Date: ";
            cin >> ptr->date;
            cout << "Enter New Room Type: ";
            cin >> ptr->roomtype;
            cout << "\n\n\t\t Update Record Successfully";
            return;
        }
        ptr = ptr->next;
    }
    cout << "\n  Room ID not found  .";
}

void Hotel::del() {
    cout << "\n\t________Hotel Management System_______";
    int t_id;
    if (head == NULL) {
        cout << "\n\nNo records found.";
        return;
    }

    cout << "\nEnter Room ID: ";
    cin >> t_id;

    if (t_id == head->id) {
        Node* ptr = head;
        head = head->next;
        delete ptr;
        cout << "\nDelete Room Record Successfully";
        return;
    }

    Node* pre = head;
    Node* ptr = head->next;

    while (ptr != NULL) {
        if (t_id == ptr->id) {
            pre->next = ptr->next;
            delete ptr;
            cout << "\nDelete Room Record Successfully";
            return;
        }
        pre = ptr;
        ptr = ptr->next;
    }
    cout << "\nRoom ID not found.";
}

void Hotel::show() {
    cout << "\n\t________Hotel Management System_______";
    if (head == NULL) {
        cout << "\n\nNo records found.";
        return;
    }

    Node* ptr = head;
    while (ptr != NULL) {
        cout << "\n\nRoom ID: " << ptr->id;
        cout << "\nCustomer Name: " << ptr->name;
        cout << "\nAllocated Date: " << ptr->date;
        cout << "\nRoom Type: " << ptr->roomtype;
        ptr = ptr->next;
    }
}

void Hotel::sort() {
    if (head == NULL) {
        cout << "\n\nNo records to sort.";
        return;
    }

    for (Node* i = head; i != NULL; i = i->next) {
        for (Node* j = i->next; j != NULL; j = j->next) {
            if (i->id > j->id) {
                swap(i->id, j->id);
                swap(i->name, j->name);
                swap(i->date, j->date);
                swap(i->roomtype, j->roomtype);
            }
        }
    }
    cout << "\n\nRecords sorted successfully.";
}

int main() {
    Hotel h;
    h.menu();
    return 0;
}
