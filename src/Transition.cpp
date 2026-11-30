#include "../include/Transition.h"

Transition::Transition(int fromStageId, int toStageId, Condition condition)
    : fromStageId(fromStageId),
      toStageId(toStageId),
      condition(condition) {
}

int Transition::getFromStageId() const {
    return fromStageId;
}

int Transition::getToStageId() const {
    return toStageId;
}

bool Transition::canExecute() const {
    return condition.check();
}

Condition& Transition::getCondition() {
    return condition;
}