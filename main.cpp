//
// Created by bharat on 2/1/2026.
//

#include <iostream>
#include <bits/ostream.tcc>

#include "library.h"
#include "BinomialTree.h"
#include "Options.h"
#include <vector>


int main() {
    try{
        hello();
        std::size_t DIMENSION = 10;

        BinomialTree tree(DIMENSION);
        // std::cout << tree.at(0,3) << std::endl;
        std::cout << "After constructor" << std::endl;
        std::cout << tree.at(0,3) << std::endl;


        double price[] = {1.0, 2.0};
        double strike[] = {1.0, 2.0};
        double timeToMaturity[] = {1.0, 2.0};
        double rfr[] = {1.0, 2.0};
        double vol[] = {1.0, 2.0};
        std::size_t n = 100;

        auto data = std::make_unique<TYPE[]>(n);
        // Assets* assets = new Assets();
        // asset._rootPtr = &price[0];

        Options option(std::move(data), n);

        option.CallOptions(&strike[0],&rfr[0], &timeToMaturity[0], &vol[0], n);

        std::cout<<"Option cal completed"<<std::endl;




    } catch (const std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    return 0;
}
