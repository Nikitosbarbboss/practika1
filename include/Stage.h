#ifndef STAGE_H
#define STAGE_H

#include <string>

class Stage {
private:
    int id;
    std::string name;
    std::string description;
    bool completed;

public:
    Stage(int id, std::string name, std::string description);

    int getId() const;
    std::string getName() const;
    std::string getDescription() const;
    bool isCompleted() const;

    void setName(std::string name);
    void setDescription(std::string description);
    void complete();
    void reset();
    void showInfo() const;
};

#endif // STAGE_H