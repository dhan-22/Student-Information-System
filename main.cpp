#include <iostream>
using namespace std;

struct Student {
    int id;
    string name;
    float marks;
    Student* next;
};

Student* head = NULL;

// Add Record
void addRecord() {
    Student* newNode = new Student();

    cout << "Enter ID: ";
    cin >> newNode->id;
    cout << "Enter Name: ";
    cin >> newNode->name;
    cout << "Enter Marks: ";
    cin >> newNode->marks;

    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        Student* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    cout << "Record Added Successfully!\n";
}

// Search Record
void searchRecord() {
    int searchId;
    cout << "Enter ID to search: ";
    cin >> searchId;

    Student* temp = head;
    while (temp != NULL) {
        if (temp->id == searchId) {
            cout << "Record Found:\n";
            cout << "ID: " << temp->id << endl;
            cout << "Name: " << temp->name << endl;
            cout << "Marks: " << temp->marks << endl;
            return;
        }
        temp = temp->next;
    }

    cout << "Record Not Found!\n";
}

// Modify Record
void modifyRecord() {
    int modifyId;
    cout << "Enter ID to modify: ";
    cin >> modifyId;

    Student* temp = head;
    while (temp != NULL) {
        if (temp->id == modifyId) {
            cout << "Enter New Name: ";
            cin >> temp->name;
            cout << "Enter New Marks: ";
            cin >> temp->marks;
            cout << "Record Updated Successfully!\n";
            return;
        }
        temp = temp->next;
    }

    cout << "Record Not Found!\n";
}

// Delete Record
void deleteRecord() {
    int deleteId;
    cout << "Enter ID to delete: ";
    cin >> deleteId;

    Student* temp = head;
    Student* prev = NULL;

    if (temp != NULL && temp->id == deleteId) {
        head = temp->next;
        delete temp;
        cout << "Record Deleted Successfully!\n";
        return;
    }

    while (temp != NULL && temp->id != deleteId) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Record Not Found!\n";
        return;
    }

    prev->next = temp->next;
    delete temp;
    cout << "Record Deleted Successfully!\n";
}

int main() {
    int choice;

    do {
        cout << "\n--- Student Information System ---\n";
        cout << "1. Add Record\n";
        cout << "2. Search Record\n";
        cout << "3. Modify Record\n";
        cout << "4. Delete Record\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
            addRecord();
        else if (choice == 2)
            searchRecord();
        else if (choice == 3)
            modifyRecord();
        else if (choice == 4)
            deleteRecord();
        else if (choice == 5)
            cout << "Exiting Program...\n";
        else
            cout << "Invalid Choice!\n";

    } while (choice != 5);

    return 0;
}
