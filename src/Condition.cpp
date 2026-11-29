#include "../include/Condition.h"

Condition::Condition(std::string description, bool fulfilled) {
    this->description = description;
    this->fulfilled = fulfilled;
}

std::string Condition::getDescription() const {
    return description;
}

bool Condition::check() const {
    return fulfilled;
}

void Condition::setFulfilled(bool fulfilled) {
    this->fulfilled = fulfilled;
}
