#include "Decimal.h"

Decimal::Decimal(size_t n) : size(n), head(nullptr), tail(nullptr) {
    for (size_t i = 0; i < n; ++i) {
        Node* newNode = new Node(0);
        if (!head) { head = tail = newNode; }
        else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }
}

Decimal::Decimal(const Decimal& other) : size(other.size), head(nullptr), tail(nullptr) {
    Node* curr = other.head;
    while (curr) {
        Node* newNode = new Node(curr->digit);
        if (!head) { head = tail = newNode; }
        else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        curr = curr->next;
    }
}

Decimal::~Decimal() {
    Node* curr = head;
    while (curr) {
        Node* next = curr->next;
        delete curr;
        curr = next;
    }
}

Decimal& Decimal::operator=(const Decimal& other) {
    if (this == &other) return *this;
    Node* curr = head;
    while (curr) { Node* next = curr->next; delete curr; curr = next; }
    size = other.size; head = tail = nullptr;
    curr = other.head;
    while (curr) {
        Node* newNode = new Node(curr->digit);
        if (!head) { head = tail = newNode; }
        else { tail->next = newNode; newNode->prev = tail; tail = newNode; }
        curr = curr->next;
    }
    return *this;
}

Decimal Decimal::operator+(const Decimal& other) const {
    if (this->size != other.size) throw std::invalid_argument("Size mismatch");
    Decimal res(size);
    Node* p1 = this->head;
    Node* p2 = other.head;
    Node* pRes = res.head;
    unsigned char carry = 0;
    while (p1) {
        unsigned short sum = p1->digit + p2->digit + carry;
        pRes->digit = sum % 10;
        carry = sum / 10;
        p1 = p1->next; p2 = p2->next; pRes = pRes->next;
    }
    return res;
}

std::ostream& operator<<(std::ostream& out, const Decimal& d) {
    Node* curr = d.tail;
    while (curr) { out << (int)curr->digit; curr = curr->prev; }
    return out;
}