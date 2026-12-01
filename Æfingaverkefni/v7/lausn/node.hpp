#pragma once

#include "pontun.hpp"

struct Node {
    Pontun pontun;
    Node* next;
    Node(Pontun pontun) {
        this->pontun = pontun;
        this->next = nullptr;
    }
};