#ifndef PROCESS_CONTROLLER_H
#define PROCESS_CONTROLLER_H

#include "Process.h"

class ProcessController {
private:
    Process process;

public:
    ProcessController();

    void showCurrentStage() const;
    bool nextStage();
    void showAllStages() const;
};

#endif // PROCESS_CONTROLLER_H
