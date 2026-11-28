#include "../include/Stage.h"
#include <iostream>

Stage::Stage(int id, std::string name, std::string description) {
    this->id = id;
    this->name = name;
    this->description = description;
    this->completed = false;
}

int Stage::getId() const {
    return id;
}

std::string Stage::getName() const {
    return name;
}

std::string Stage::getDescription() const {
    return description;
}

bool Stage::isCompleted() const {
    return completed;
}

void Stage::setName(std::string name) {
    this->name = name;
}

void Stage::setDescription(std::string description) {
    this->description = description;
}

void Stage::complete() {
    completed = true;
}

void Stage::reset() {
    completed = false;
}

void Stage::showInfo() const {
    std::cout << "ID: " << id << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Description: " << description << std::endl;
    std::cout << "Status: " << (completed ? "Completed" : "Not completed") << std::endl;
}
