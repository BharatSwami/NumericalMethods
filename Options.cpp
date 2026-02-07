//
// Created by Bharat Swami on 2/7/2026.
//

#include "Options.h"
#include <iostream>



Options::Options(std::unique_ptr<TYPE[]> assetData, std::size_t assetSize )
    : Derivatives(std::move(assetData), assetSize )
{
    std::cout<<"Creating Options"<<std::endl;
}

Options::~Options() {

}

void Options::CallOptions(double *strike, double *rate, double *timeToMaturity, double *volatility, std::size_t n) {

    std::cout<<"Calculating Calloption price"<<std::endl;
}

