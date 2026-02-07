//
// Created by Bharat Swami on 2/7/2026.
//

#include "Options.h"
#include <iostream>



Options::Options(Assets assets)
    : Derivatives(assets)
{
    std::cout<<"Creating Options"<<std::endl;
}

Options::~Options() {

}

void Options::CallOptions(double *strike, double *rate, double *timeToMaturity, double *volatility, std::size_t n) {

    std::cout<<"Calculating Calloption price"<<std::endl;
}

