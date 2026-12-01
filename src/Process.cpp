#include "../include/Process.h"
#include <iostream>

Process::Process() {
    currentStageIndex = 0;
}

void Process::addStage(const Stage& stage) {
    stages.push_back(stage);
}

void Process::addTransition(const Transition& transition) {
    transitions.push_back(transition);
}

Stage* Process::getCurrentStage() {
    if (isFinished()) {
        return nullptr;
    }

    return &stages[currentStageIndex];
}

const Stage* Process::getCurrentStage() const {
    if (isFinished()) {
        return nullptr;
    }

    return &stages[currentStageIndex];
}

bool Process::moveNext() {
    if (isFinished()) {
        return false;
    }

    int currentId = stages[currentStageIndex].getId();

    for (const Transition& transition : transitions) {
        if (transition.getFromStageId() == currentId && transition.canExecute()) {
            for (std::size_t i = 0; i < stages.size(); i++) {
                if (stages[i].getId() == transition.getToStageId()) {
                    stages[currentStageIndex].complete();
                    currentStageIndex = static_cast<int>(i);
                    return true;
                }
            }
        }
    }

    return false;
}

bool Process::isFinished() const {
    return stages.empty() || currentStageIndex >= static_cast<int>(stages.size());
}

void Process::showStages() const {
    for (const Stage& stage : stages) {
        stage.showInfo();
        std::cout << "--------------------" << std::endl;
    }
}
