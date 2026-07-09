#include <iostream>
#include <thread>
#include <atomic>

using namespace std;

struct Node {
    int value;
    Node* next;
};

atomic<Node*> head(nullptr);

void push(int val) {
    Node* new_node = new Node();
    new_node->value = val;

    Node* old_head;
    do {
        old_head = head.load();
        new_node->next = old_head;
    } while (!head.compare_exchange_weak(old_head, new_node));
}

int pop() {
    Node* old_head;
    do {
        old_head = head.load();
        if (old_head == nullptr) {
            return -1;
        }
    } while (!head.compare_exchange_weak(old_head, old_head->next));

    int val = old_head->value;
    delete old_head;
    return val;
}

int main() {
    thread t1([]() {
        for (int i = 0; i < 10; i++) {
            push(i);
        }
    });

    thread t2([]() {
        for (int i = 10; i < 20; i++) {
            push(i);
        }
    });

    t1.join();
    t2.join();

    for (int i = 0; i < 20; i++) {
        int val = pop();
        if (val != -1)
            cout << val << endl;
    }

    return 0;
}
