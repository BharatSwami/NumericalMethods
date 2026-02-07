//
// Created by Bharat Swami on 2/7/2026.
//

#ifndef DERIVATIVES_H
#define DERIVATIVES_H

#include "Assets.h"



class Derivatives : public Assets {

    /**
     * Derivatives in financial world are instruments which derive there value from underlying asse
     * there can be many different types of derivatives e.g., Options, Swaps, etc
     * So, we need a parent class derivative to define type class derivatives.
     *
     *Q: what properties and method should derivative have?
     * since derivatives depend upon underlying asset, it should have underlying asset as a property
     * how should it be defined, for long run we may implement derivative for live stuff, so we are defining underlying asset as a pointer to its starting point,
     * and then we create a fucntion to extract its value.
     */
private:

    std::size_t _assetSize;



    public:
    Derivatives(std::unique_ptr<TYPE[]> assetData, std::size_t assetSize );
    ~Derivatives();

};



#endif //DERIVATIVES_H
