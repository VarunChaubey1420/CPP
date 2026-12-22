#include <bits/stdc++.h>
using namespace std;

int main() {
    priority_queue<int> pq;
    int ch, x;
    do {
        cout << "\n1. INSERT";
        cout << "\n2. DELETE";
        cout << "\n3. TOP / PEEK";
        cout << "\n4. DISPLAY";
        cout << "\n5. EXIT";
        cout << "\nEnter choice: ";
        cin >> ch;
        switch(ch) {
            case 1:
                cout << "Enter element: ";
                cin >> x;
                pq.push(x);
                cout << "Element inserted\n";
                break;
            case 2:
                if(pq.empty()) {
                    cout << "Priority Queue is empty\n";
                }
                else {
                    cout << "Deleted element: " << pq.top() << endl;
                    pq.pop();
                }
                break;
            case 3:
                if(pq.empty()) {
                    cout << "Priority Queue is empty\n";
                }
                else {
                    cout << "Top element: " << pq.top() << endl;
                }
                break;
            case 4: {
                if(pq.empty()) {
                    cout << "Priority Queue is empty\n";
                }
                else {
                    priority_queue<int> temp = pq;
                    cout << "Priority Queue: ";
                    while(!temp.empty()) {
                        cout << temp.top() << " ";
                        temp.pop();
                    }
                    cout << endl;
                }
                break;
            }
            case 5:
                cout << "Final Priority Queue: ";
                while(!pq.empty()) {
                    cout << pq.top() << " ";
                    pq.pop();
                }
                cout << endl;
                break;
            default:
                cout << "Invalid choice\n";
        }
    } while(ch != 5);
    return 0;
}