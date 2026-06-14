#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <stack>
#include <algorithm>
#include <unordered_map>

using namespace std;

/*===========================================================
    SMART EVENT MANAGEMENT SYSTEM
    --------------------------------
    DSA Concepts Used:
    1. AVL Tree          -> Event Database
    2. Queue             -> Ticket Requests
    3. Vector            -> Attendee Storage
    4. Stack             -> Modification History
    5. Hash Map          -> Ticket Verification
    6. Graph + BFS       -> Interaction Analysis
    7. Sorting Algorithm -> Attendee Prioritization

    Language : C++
===========================================================*/


// ===========================================================
// 1. ATTENDEE DATA MODEL
// Structure used to store attendee information
// ===========================================================
struct Attendee {
    int id;
    string name;
    string ticketType;
    int priority;   // 1 = VIP, 2 = Regular

    // Display attendee details
    void display() {
        cout << "[ID: " << id << "] Name: "
             << name << " | Type: "
             << ticketType << endl;
    }
};


// ===========================================================
// 2. AVL TREE NODE
// Self-balancing Binary Search Tree Node
// Used for storing event information
// ===========================================================
struct EventNode {
    int id;
    string name;
    EventNode *left, *right;
    int height;

    EventNode(int i, string n) {
        id = i;
        name = n;
        left = right = NULL;
        height = 1;
    }
};


// ===========================================================
// AVL TREE IMPLEMENTATION
// Stores and manages event records efficiently
// ===========================================================
class EventDatabase {

    // Returns height of a node
    int getHeight(EventNode* n) {
        return n ? n->height : 0;
    }

    // Calculates balance factor
    int getBalance(EventNode* n) {
        return n ?
            getHeight(n->left) - getHeight(n->right)
            : 0;
    }

    // Right Rotation (LL Imbalance)
    EventNode* rightRotate(EventNode* y) {

        EventNode* x = y->left;
        EventNode* T2 = x->right;

        x->right = y;
        y->left = T2;

        // Update heights
        y->height =
            max(getHeight(y->left),
                getHeight(y->right)) + 1;

        x->height =
            max(getHeight(x->left),
                getHeight(x->right)) + 1;

        return x;
    }

    // Left Rotation (RR Imbalance)
    EventNode* leftRotate(EventNode* x) {

        EventNode* y = x->right;
        EventNode* T2 = y->left;

        y->left = x;
        x->right = T2;

        // Update heights
        x->height =
            max(getHeight(x->left),
                getHeight(x->right)) + 1;

        y->height =
            max(getHeight(y->left),
                getHeight(y->right)) + 1;

        return y;
    }

public:

    // Insert event into AVL Tree
    EventNode* insert(EventNode* node,
                      int id,
                      string name) {

        // Standard BST insertion
        if (!node)
            return new EventNode(id, name);

        if (id < node->id)
            node->left = insert(node->left, id, name);

        else if (id > node->id)
            node->right = insert(node->right, id, name);

        else
            return node;

        // Update node height
        node->height =
            1 + max(getHeight(node->left),
                    getHeight(node->right));

        int balance = getBalance(node);

        // AVL Rotations

        // Left Left Case
        if (balance > 1 && id < node->left->id)
            return rightRotate(node);

        // Right Right Case
        if (balance < -1 && id > node->right->id)
            return leftRotate(node);

        // Left Right Case
        if (balance > 1 && id > node->left->id) {
            node->left = leftRotate(node->left);
            return rightRotate(node);
        }

        // Right Left Case
        if (balance < -1 && id < node->right->id) {
            node->right = rightRotate(node->right);
            return leftRotate(node);
        }

        return node;
    }

    // Inorder Traversal
    // Displays events in sorted order
    void display(EventNode* root) {

        if (!root)
            return;

        display(root->left);

        cout << "Event ID: "
             << root->id
             << " | Event Name: "
             << root->name << endl;

        display(root->right);
    }
};


// ===========================================================
// MAIN EVENT MANAGEMENT SYSTEM
// Handles bookings, verification, interactions etc.
// ===========================================================
class SmartEventManager {

    // Stores confirmed attendees
    vector<Attendee> attendees;

    // Queue for booking requests
    queue<Attendee> purchaseQueue;

    // Stores booking history
    stack<string> modifications;

    // Hash Table for ticket verification
    unordered_map<int, bool> ticketHash;

    // Graph representation of attendee interactions
    unordered_map<int, vector<int>> interactionGraph;

public:

    // =======================================================
    // Add ticket booking request
    // Request enters queue (FIFO)
    // =======================================================
    void addRequest() {

        Attendee a;

        cout << "Enter Attendee ID: ";
        cin >> a.id;

        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, a.name);

        cout << "Enter Ticket Type "
             << "(1 for VIP, 2 for Regular): ";

        int choice;
        cin >> choice;

        a.ticketType =
            (choice == 1) ? "VIP" : "Regular";

        a.priority = choice;

        purchaseQueue.push(a);

        cout << "Request added to queue.\n";
    }


    // =======================================================
    // Process all booking requests
    // Moves attendees from queue to confirmed list
    // =======================================================
    void processRequests() {

        if (purchaseQueue.empty()) {
            cout << "Queue is empty.\n";
            return;
        }

        while (!purchaseQueue.empty()) {

            Attendee a = purchaseQueue.front();

            attendees.push_back(a);

            // Store ticket in hash table
            ticketHash[a.id] = true;

            // Save modification history
            modifications.push(
                "Booked: " + a.name
            );

            purchaseQueue.pop();
        }

        cout << "All requests processed successfully.\n";
    }


    // =======================================================
    // Sort attendees based on priority
    // VIP attendees appear first
    // =======================================================
    void sortAndShow() {

        sort(attendees.begin(),
             attendees.end(),

             [](Attendee a, Attendee b) {

                 if (a.priority == b.priority)
                     return a.id < b.id;

                 return a.priority < b.priority;
             });

        cout << "\n--- Attendee List (Prioritized) ---\n";

        for (auto &a : attendees)
            a.display();
    }


    // =======================================================
    // Verify ticket using Hashing
    // Time Complexity: O(1)
    // =======================================================
    void verifyTicket() {

        int id;

        cout << "Enter ID to verify: ";
        cin >> id;

        if (ticketHash.count(id))
            cout << "Ticket is VALID.\n";
        else
            cout << "Ticket NOT FOUND.\n";
    }


    // =======================================================
    // Add interaction between attendees
    // Creates graph edges
    // =======================================================
    void addLink() {

        int u, v;

        cout << "Enter two Attendee IDs who interacted: ";
        cin >> u >> v;

        interactionGraph[u].push_back(v);
        interactionGraph[v].push_back(u);
    }


    // =======================================================
    // Analyze attendee interaction network
    // Uses Breadth First Search (BFS)
    // =======================================================
    void analyzeInteractions() {

        if (attendees.empty())
            return;

        int startId;

        cout << "Enter starting Attendee ID "
             << "for BFS interaction analysis: ";

        cin >> startId;

        unordered_map<int, bool> visited;

        queue<int> q;

        q.push(startId);
        visited[startId] = true;

        cout << "BFS Interaction Path: ";

        while (!q.empty()) {

            int curr = q.front();
            q.pop();

            cout << curr << " -> ";

            for (int neighbor :
                 interactionGraph[curr]) {

                if (!visited[neighbor]) {

                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }

        cout << "END\n";
    }
};


// ===========================================================
// DRIVER FUNCTION
// Menu-driven implementation
// ===========================================================
int main() {

    SmartEventManager system;

    EventDatabase db;

    EventNode* eventRoot = NULL;

    int choice;

    while (true) {

        cout << "\n=== SMART EVENT MANAGEMENT SYSTEM ===\n";

        cout << "1. Add Event (AVL Tree)\n";
        cout << "2. Request Ticket (Queue)\n";
        cout << "3. Process Bookings\n";
        cout << "4. Show Prioritized Attendees (Sorting)\n";
        cout << "5. Verify Ticket (Hashing)\n";
        cout << "6. Add Interaction & Analyze (Graph BFS)\n";
        cout << "7. View Events\n";
        cout << "8. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 8)
            break;

        switch (choice) {

            // Add event into AVL Tree
            case 1: {

                int id;
                string name;

                cout << "Enter Event ID: ";
                cin >> id;

                cout << "Enter Event Name: ";
                cin.ignore();
                getline(cin, name);

                eventRoot =
                    db.insert(eventRoot,
                              id,
                              name);

                break;
            }

            // Ticket request
            case 2:
                system.addRequest();
                break;

            // Process bookings
            case 3:
                system.processRequests();
                break;

            // Show attendees
            case 4:
                system.sortAndShow();
                break;

            // Verify ticket
            case 5:
                system.verifyTicket();
                break;

            // Graph operations
            case 6:
                system.addLink();
                system.analyzeInteractions();
                break;

            // Display events
            case 7:
                db.display(eventRoot);
                break;

            default:
                cout << "Invalid choice!\n";
        }
    }

    cout << "\nThank You For Using Smart Event Management System!\n";

    return 0;
}