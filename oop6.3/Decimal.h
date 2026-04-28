#pragma once
#include <iostream>
#include <stdexcept>

struct Node {
    unsigned char digit;
    Node* next;
    Node* prev;
    Node(unsigned char d) : digit(d), next(nullptr), prev(nullptr) {}
};

class Decimal {
private:
    Node* head;
    Node* tail;
    size_t size;

public:
    Decimal(size_t n = 10);
    Decimal(const Decimal& other);
    ~Decimal();
    Decimal& operator=(const Decimal& other);

    class Iterator {
        Node* current;
    public:
        Iterator(Node* n) : current(n) {}
        unsigned char& operator*() { return current->digit; }
        void next() { if (current) current = current->next; }
        void prev() { if (current) current = current->prev; }
        bool isValid() { return current != nullptr; }
    };

    Iterator begin() { return Iterator(head); }
    Decimal operator+(const Decimal& other) const;
    friend std::ostream& operator<<(std::ostream& out, const Decimal& d);
};