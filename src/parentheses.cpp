#include "parentheses.h"

#include "char_stack.h"

bool are_parentheses_balanced(const std::string& text) {
    // TODO: Använd en stack för att kontrollera (), [] och {}
    CharStack stack;

    for (char ch : text) {
        if (ch == '(' || ch == '[' || ch == '{') {
            stack.push(ch);
        } else if (ch == ')' || ch == ']' || ch == '}') {
            char expected = ch == ')' ? '(' : (ch == ']' ? '[' : '{');
            char top = '\0';
            if (!stack.pop(top) || top != expected) {
                return false;
            }
        }
    }

    return stack.empty();
}
