#pragma once

#include "dyr.hpp"

struct DyraNode {
    Dyr* dyr;
    DyraNode* next;
    DyraNode(Dyr* dyr) {
        this->dyr = dyr;
        this->next = nullptr;
    }

    ~DyraNode() {
        delete this->dyr;
    }
};
