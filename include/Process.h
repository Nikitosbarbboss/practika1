#ifndef PROCESS_H
#define PROCESS_H

#include <vector>
#include "Stage.h"
#include "Transition.h"

class Process {
private:
    std::vector<Stage> stages;
    std::vector<Transition> transitions;
    int currentStageIndex;

public:
    Process();

    void addStage(const Stage& stage);
    void addTransition(const Transition& transition);

    Stage* getCurrentStage();
    const Stage* getCurrentStage() const;

    bool moveNext();
    bool isFinished() const;

    void showStages() const;
};

#endif // PROCESS_H
