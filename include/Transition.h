#ifndef TRANSITION_H
#define TRANSITION_H

#include "Condition.h"

class Transition {
private:
    int fromStageId;
    int toStageId;
    Condition condition;

public:
    Transition(int fromStageId, int toStageId, Condition condition);

    int getFromStageId() const;
    int getToStageId() const;
    bool canExecute() const;

    Condition& getCondition();
};

#endif // TRANSITION_H
