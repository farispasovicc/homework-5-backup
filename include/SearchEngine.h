//
// Created by aldin on 12/24/2025.
//

#ifndef SEARCHENGINE_H
#define SEARCHENGINE_H
#include "SearchResult.h"
#include "SiteData.h"
#include "SearchNode.h"

#define RED true
#define BLACK false

class SearchEngine {
private:
    SearchNode* root{};
    bool debug_mode{};

    // Add any additional private methods required for left-leaning red-black trees, or this class, to work
public:
    void index(const SiteData& data);
    [[nodiscard]] SearchResult search(const std::string& keyword) const;
    void toggle_debug_mode();

    // Add any additional public methods required for left-leaning red-black trees, or this class, to work
};

#endif //SEARCHENGINE_H