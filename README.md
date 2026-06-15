# SMART EVENT MANAGEMENT & TICKET BOOKING SYSTEM

## 2.1 Project Title

**Smart Event Management & Ticket Booking System**

---

# 2.2 Problem Statement

Event organizers require a centralized platform to efficiently manage ticket bookings, attendee registrations, venue operations, and attendee interactions while ensuring smooth event execution. Traditional manual systems often result in booking delays, inefficient attendee management, and difficulties in verifying tickets or analyzing participant interactions.

The Smart Event Management & Ticket Booking System addresses these challenges by utilizing various Data Structures and Algorithms (DSA) such as AVL Trees, Queues, Hash Maps, Graphs, Stacks, and Sorting Techniques to provide efficient event management, booking processing, ticket verification, and attendee interaction analysis.

---

# 2.3 Objectives

The primary objectives of the project are:

1. To manage event information efficiently using a self-balancing AVL Tree.
2. To process attendee ticket requests in a First-In-First-Out (FIFO) manner using a Queue.
3. To maintain attendee records and prioritize VIP attendees.
4. To verify ticket authenticity quickly using Hashing techniques.
5. To track booking history using Stack data structure.
6. To analyze attendee interactions through Graph traversal algorithms.
7. To demonstrate practical implementation of Data Structures and Algorithms in a real-world event management application.
8. To provide a user-friendly menu-driven console application.

---

# 2.4 System Overview / Architecture

## System Architecture

```
+---------------------------+
|         User Menu         |
+------------+--------------+
             |
             v
+---------------------------+
| Smart Event Manager       |
+------------+--------------+
             |
   -------------------------
   |       |       |       |
   v       v       v       v

Queue   HashMap  Graph   Stack
(Book) (Verify) (BFS) (History)

             |
             v

+---------------------------+
| Event Database (AVL Tree) |
+---------------------------+
```

### Module Description

#### Event Management Module

* Stores event details using AVL Tree.
* Maintains balanced search operations.

#### Ticket Booking Module

* Accepts attendee requests.
* Stores requests in Queue before confirmation.

#### Ticket Verification Module

* Uses Hash Map for instant ticket lookup.

#### Interaction Analysis Module

* Uses Graph representation.
* BFS traversal identifies attendee interaction paths.

#### History Management Module

* Uses Stack to maintain booking logs.

---

# 2.5 Data Structures and Algorithms Used

| Data Structure / Algorithm | Purpose                           |
| -------------------------- | --------------------------------- |
| AVL Tree                   | Event Database Management         |
| Queue                      | Ticket Booking Requests           |
| Vector                     | Store Confirmed Attendees         |
| Stack                      | Booking Modification History      |
| Hash Map                   | Ticket Verification               |
| Graph                      | Attendee Interaction Network      |
| Breadth First Search (BFS) | Interaction Analysis              |
| Sorting                    | VIP-Based Attendee Prioritization |

---

## AVL Tree

Used to store event records while maintaining balanced height.

### Advantages

* Faster searching
* Balanced insertion
* O(log n) operations

---

## Queue

Used for ticket booking requests.

### Advantages

* FIFO processing
* Fair request handling
* Easy implementation

---

## Hash Map

Used for ticket verification.

### Advantages

* Constant-time lookup
* Fast validation

---

## Graph + BFS

Used to model attendee interactions.

### Advantages

* Efficient network analysis
* Relationship tracking

---

# 2.6 Implementation Approach

### Step 1: Event Creation

* Organizer creates events.
* Events are inserted into AVL Tree.

### Step 2: Ticket Request

* Attendees submit booking requests.
* Requests enter the Queue.

### Step 3: Booking Processing

* Queue requests are processed.
* Attendees are stored in Vector.
* Tickets are registered in Hash Map.

### Step 4: Priority Sorting

* Attendees are sorted according to ticket type.
* VIP attendees are displayed first.

### Step 5: Ticket Verification

* Ticket ID is searched in Hash Map.
* Validity is confirmed instantly.

### Step 6: Interaction Recording

* Attendee interactions are stored as Graph edges.

### Step 7: BFS Analysis

* Breadth First Search analyzes interaction paths.

---

# 2.7 Time and Space Complexity Analysis

| Operation          | Data Structure | Time Complexity  |
| ------------------ | -------------- | ---------------- |
| Add Event          | AVL Tree       | O(log n)         |
| Search Event       | AVL Tree       | O(log n)         |
| Add Ticket Request | Queue          | O(1)             |
| Process Booking    | Queue          | O(1) per request |
| Verify Ticket      | Hash Map       | O(1) Average     |
| Add Interaction    | Graph          | O(1)             |
| BFS Traversal      | Graph          | O(V + E)         |
| Sort Attendees     | Sorting        | O(n log n)       |

---

## Space Complexity

| Structure | Complexity |
| --------- | ---------- |
| AVL Tree  | O(n)       |
| Queue     | O(n)       |
| Vector    | O(n)       |
| Stack     | O(n)       |
| Hash Map  | O(n)       |
| Graph     | O(V + E)   |

---

# 2.8 Execution Steps

### Step 1

Compile the program:

```bash
g++ SmartEventManager.cpp -o event
```

### Step 2

Run the executable:

```bash
./event
```

### Step 3

Select options from the menu.

Example:

```
1. Add Event
2. Request Ticket
3. Process Bookings
4. Show Prioritized Attendees
5. Verify Ticket
6. Add Interaction & Analyze
7. View Events
8. Exit
```

### Step 4

Perform desired operations.

### Step 5

Exit the system.

---

# 2.9 Sample Inputs and Outputs

## Example 1: Add Event

### Input

```
Choice: 1

Event ID: 101
Event Name: Tech Conference
```

### Output

```
Event Added Successfully
```

---

## Example 2: Ticket Booking

### Input

```
Choice: 2

Attendee ID: 1
Name: Ninad
Ticket Type: 1
```

### Output

```
Request added to queue.
```

---

## Example 3: Process Booking

### Input

```
Choice: 3
```

### Output

```
All requests processed successfully.
```

---

## Example 4: Verify Ticket

### Input

```
Choice: 5

ID: 1
```

### Output

```
Ticket is VALID.
```

---

## Example 5: BFS Interaction Analysis

### Input

```
Attendee 1 interacted with Attendee 2
Start ID: 1
```

### Output

```
BFS Interaction Path:
1 -> 2 -> END
```

---

# 2.10 Screenshots

## Screenshot 1

Main Menu Interface

<img width="1241" height="884" alt="image" src="https://github.com/user-attachments/assets/706577e7-fbd2-451a-ac8c-a96f99842b70" />

---

## Screenshot 2

Event Creation Module

<img width="1241" height="884" alt="image" src="https://github.com/user-attachments/assets/8a9d75b3-82fa-46c3-90c5-92f52f1dcdac" />

---

## Screenshot 3

Ticket Booking Module

<img width="1241" height="884" alt="image" src="https://github.com/user-attachments/assets/1ef2edb5-288b-4339-9982-8ed2faf32b11" />

---

## Screenshot 4

Ticket Verification Module

<img width="1241" height="884" alt="image" src="https://github.com/user-attachments/assets/d042a65d-508f-4fb7-b53c-8bad15ecae76" />

---

## Screenshot 5

BFS Interaction Analysis

<img width="1241" height="884" alt="image" src="https://github.com/user-attachments/assets/ea0edba0-0da2-4abf-8c73-a2a26a005cea" />

---

## Screenshot 6

<img width="1241" height="884" alt="image" src="https://github.com/user-attachments/assets/960d1ff7-c1cf-4972-94f1-45e620bddf6a" />

---

# 2.11 Results and Observations

### Results

* Successfully implemented event storage using AVL Tree.
* Ticket requests were processed efficiently using Queue.
* Ticket verification achieved near O(1) lookup using Hashing.
* Attendee interactions were analyzed using Graph and BFS.
* VIP attendees were correctly prioritized using Sorting.
* Modification history was maintained using Stack.

### Observations

1. AVL Tree maintains balanced event records even after multiple insertions.
2. Hash Map significantly improves verification speed.
3. BFS efficiently traverses attendee interaction networks.
4. Queue ensures fair ticket request processing.
5. Multiple DSA concepts can be integrated into a single real-world application.

---

# 2.12 Conclusion

The Smart Event Management & Ticket Booking System successfully demonstrates the practical application of multiple Data Structures and Algorithms in solving real-world event management problems.

The system utilizes AVL Trees for efficient event storage, Queues for booking management, Hash Maps for ticket verification, Stacks for history tracking, and Graphs with BFS for interaction analysis. These structures provide optimized performance, scalability, and efficient resource management.

The project not only fulfills the requirements of event booking and management but also serves as an excellent demonstration of how DSA concepts can be applied in industry-oriented software solutions. Future enhancements may include graphical user interfaces, database integration, online payment systems, event analytics dashboards, and real-time attendee tracking.
