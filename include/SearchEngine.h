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
    bool isRed(SearchNode* node) const;
    SearchNode* rotateLeft(SearchNode* node);
    SearchNode* rotateRight(SearchNode* node);
    void flipColors(SearchNode* node);
    SearchNode* balance(SearchNode* node);
    SearchNode* insert(SearchNode* node, const std::string& key, const SiteData& data);
    SearchNode* searchNode(SearchNode* node, const std::string& key, int& redEdges, int& blackEdges) const;

public:
    void index(const SiteData& data);
    [[nodiscard]] SearchResult search(const std::string& keyword) const;
    void toggle_debug_mode();

    // Add any additional public methods required for left-leaning red-black trees, or this class, to work
    ~SearchEngine();

private:
    void clear(SearchNode* node);
};

#endif //SEARCHENGINE_H