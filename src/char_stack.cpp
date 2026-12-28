#include "char_stack.h"

CharStack::~CharStack() {
    while (top_ != nullptr) {
        Node* node_to_delete = top_;
        top_ = top_->next;
        delete node_to_delete;
    }
}

void CharStack::push(char value) {
    // TODO: Lägg värdet överst i den länkade stacken
    top_ = new Node{value, top_};
}

bool CharStack::pop(char& result) {
    // TODO: Hämta och ta bort värdet överst i stacken
    // Lämna resultatparametern oförändrad om stacken är tom
    if (top_ == nullptr) {
        return false;
    }

    result = top_->value;
    Node* node_to_delete = top_;
    top_ = top_->next;
    delete node_to_delete;
    return true;
}

bool CharStack::peek(char& result) const {
    // TODO: Läs värdet överst utan att ta bort det
    // Lämna resultatparametern oförändrad om stacken är tom
    if (top_ == nullptr) {
        return false;
    }

    result = top_->value;
    return true;
}

bool CharStack::empty() const {
    // TODO: Returnera true endast när stacken är tom
    return top_ == nullptr;
}
