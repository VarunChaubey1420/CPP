#include <iostream>
using namespace std;

const int MAX = 5;
int MyQueue[MAX];
int l = -1;
int r = -1;

void InsertLeft() {
    int x;
    cout << "Enter element: ";
    cin >> x;

    if ((l == 0 && r == MAX - 1) || (l == r + 1)) {
        cout << "Queue Overflow!\n";
        return;
    }

    if (l == -1) {
        l = r = 0;
    }
    else if (l == 0) {
        l = MAX-1;
    }
    else {
        l--;
    }

    MyQueue[l] = x;
    cout << x << " inserted successfully.\n";
}

void InsertRight() {
    int x;
    cout << "Enter element: ";
    cin >> x;

    if ((l == 0 && r == MAX - 1) || (l == r + 1)) {
        cout << "Queue Overflow!\n";
        return;
    }

    if (r == -1) {
        l = r = 0;
    }
    else if (r == MAX -1) {
        r = 0;
    }
    else {
        r++;
    }

    MyQueue[r] = x;
    cout << x << " inserted successfully.\n";
}

void DeleteLeft() {
    if (l == -1) {
        cout << "Queue Underflow!\n";
    } 
    else {
        cout << "Popped element: " << MyQueue[l] << endl;
        if(l==r){
            l=-1;
            r=-1;
        }
        else{
            if(l==MAX-1){
                l= 0;
            }
            else{
                l++;
            }
        }
    }
}

void DeleteRight() {
    if (r == -1) {
        cout << "Queue Underflow!\n";
    } 
    else {
        cout << "Popped element: " << MyQueue[r] << endl;
        if(l==r){
            l=-1;
            r=-1;
        }
        else{
            if(r==0){
                r = MAX -1;
            }
            else{
                r--;
            }
        }
    }
}

void display() {
    if (l == -1) {
        cout << "Queue is Empty\n";
    } 
    else {
        int i = l;
        while (true) {
            cout << MyQueue[i] << " ";
            if (i == r)
                break;
            i = (i + 1) % MAX;
        }
        cout<<endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\n----- Queue MENU -----\n";
        cout << "1. InsertRight\n";
        cout << "2. InsertLeft\n";
        cout << "3. DeleteRight\n";
        cout << "4. DeleteLeft\n";
        cout << "5. Display\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                InsertRight();
                break;

            case 2:
                InsertLeft();
                break;

            case 3:
                DeleteRight();
                break;

            case 4:
                DeleteLeft();
                break;

            case 5:
                display();
                break;

            case 6:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}