#include "linked_list.h"

#include <ostream>

LinkedList::~LinkedList() {
    while (head_ != nullptr) {
        Node* node_to_delete = head_;
        head_ = head_->next;
        delete node_to_delete;
    }
}

void LinkedList::push_front(int value) {
    // Skapa en nod och lägg den först i listan
    head_ = new Node{value, head_};
}


bool LinkedList::contains(int value) const {
    // Sök från första till sista nod
    const Node* current = head_;
    
    while (current != nullptr) {
    if (current->value == value) {
        return true;
        }
        current = current->next;
    }
    return false;
}

bool LinkedList::remove_first(int value) {
    // TODO: Ta bort den första noden med det angivna värdet
    (void)value;
    return false;
}

bool LinkedList::empty() const {
    // Returnera true endast när listan är tom
    return head_ == nullptr;
}

void LinkedList::print(std::ostream& output) const {
    // TODO: Skriv värdena från första till sista nod
    (void)output;
}
