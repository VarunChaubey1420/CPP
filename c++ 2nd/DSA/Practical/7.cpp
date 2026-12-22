#include <bits/stdc++.h>
using namespace std;

void heapify(vector<int>& a, int n, int i) {
    int largest = i;
    int l = 2*i + 1;
    int r = 2*i + 2;

    if(l < n && a[l] > a[largest])
        largest = l;

    if(r < n && a[r] > a[largest])
        largest = r;

    if(largest != i) {
        swap(a[i], a[largest]);
        heapify(a, n, largest);
    }
}

void buildHeap(vector<int>& a) {
    int n = a.size();

    for(int i = n/2 - 1; i >= 0; i--) {
        heapify(a, n, i);
    }
}

void insert(vector<int>& a, int x) {
    a.push_back(x);

    int i = a.size() - 1;

    while(i > 0) {
        int parent = (i-1)/2;

        if(a[parent] < a[i]) {
            swap(a[parent], a[i]);
            i = parent;
        }
        else {
            break;
        }
    }
}

void deleteRoot(vector<int>& a) {
    if(a.empty()) {
        cout << "Heap is empty\n";
        return;
    }

    cout << "Deleted: " << a[0] << endl;

    a[0] = a.back();
    a.pop_back();

    if(!a.empty())
        heapify(a, a.size(), 0);
}

void peek(vector<int>& a) {
    if(a.empty())
        cout << "Heap is empty\n";
    else
        cout << "Top element: " << a[0] << endl;
}

void display(vector<int>& a) {
    cout << "Heap: ";

    for(int x : a)
        cout << x << " ";

    cout << endl;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> a(n);

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    buildHeap(a);

    cout << "\nInitial Max Heap:\n";
    display(a);

    int ch, x;

    do {
        cout << "\n1. INSERT";
        cout << "\n2. DELETE";
        cout << "\n3. PEEK";
        cout << "\n4. DISPLAY";
        cout << "\n5. EXIT";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch) {
            case 1:
                cout << "Enter element: ";
                cin >> x;
                insert(a, x);
                display(a);
                break;

            case 2:
                deleteRoot(a);
                display(a);
                break;

            case 3:
                peek(a);
                break;

            case 4:
                display(a);
                break;

            case 5:
                cout << "Final Heap:\n";
                display(a);
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while(ch != 5);

    return 0;
}