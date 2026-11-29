#ifndef CONDITION_H
#define CONDITION_H

#include <string>

class Condition {
private:
    std::string description;
    bool fulfilled;

public:
    Condition(std::string description, bool fulfilled = false);

    std::string getDescription() const;
    bool check() const;

    void setFulfilled(bool fulfilled);
};

#endif // CONDITION_H