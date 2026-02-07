//
// Created by Bharat Swami on 2/7/2026.
//

#ifndef ASSETS_H
#define ASSETS_H

#include "pcf.h"

typedef double TYPE;

struct Assets {
    protected:
    std::unique_ptr<TYPE[]> _rootPtr;
    std::size_t _size;

    public:
    explicit Assets(std::unique_ptr<TYPE[]> rootPtr, std::size_t size)
        : _rootPtr(std::move(rootPtr)), _size(size) {}
};

#endif //ASSETS_H
