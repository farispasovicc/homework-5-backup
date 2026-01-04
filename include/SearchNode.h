//
// Created by aldin on 12/24/2025.
//

#ifndef SEARCHNODE_H
#define SEARCHNODE_H
#include <string>
#include <vector>
#include "SiteData.h"

struct SearchNode {
    // add all required SearchNode fields
    std::string key;
    std::vector<SiteData> value;
    bool color;
    SearchNode* left;
    SearchNode* right;


    SearchNode(const std::string& k, const std::vector<SiteData>& v, bool c)
        : key(k), value(v), color(c), left(nullptr), right(nullptr) {}
};

#endif //SEARCHNODE_H