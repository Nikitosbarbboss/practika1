#include "../include/ProcessController.h"
#include <iostream>

ProcessController::ProcessController() {
    process.addStage(Stage(1, "Preparation", "Prepare the process."));
    process.addStage(Stage(2, "Execution", "Perform the main actions."));
    process.addStage(Stage(3, "Completion", "Finish the process."));

    process.addTransition(Transition(1, 2, Condition("Preparation completed", true)));
    process.addTransition(Transition(2, 3, Condition("Execution completed", true)));
}

void ProcessController::showCurrentStage() const {
    const Stage* stage = process.getCurrentStage();

    if (stage == nullptr) {
        std::cout << "Process finished." << std::endl;
        return;
    }

    stage->showInfo();
}

bool ProcessController::nextStage() {
    if (!process.moveNext()) {
        std::cout << "Cannot move to next stage." << std::endl;
        return false;
    }

    std::cout << "Transition completed." << std::endl;
    return true;
}

void ProcessController::showAllStages() const {
    process.showStages();
}
