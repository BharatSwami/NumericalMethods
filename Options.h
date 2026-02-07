//
// Created by Bharat Swami on 2/7/2026.
//

#ifndef OPTIONS_H
#define OPTIONS_H

#include "Derivatives.h"
#include <cstddef>



class Options : public Derivatives{
    private:
    public:
    Options(std::unique_ptr<TYPE[]> assetData, std::size_t assetSize );
    ~Options();

    void CallOptions(
        double* strike,
        double* rate,
        double* timeToMaturity,
        double* volatility,
        std::size_t n
        );
};



#endif //OPTIONS_H
