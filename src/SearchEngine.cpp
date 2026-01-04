//
// Created by aldin on 12/24/2025.
//

#include "../include/SearchEngine.h"

SearchResult SearchEngine::search(const std::string &keyword) const {
    // your code
    int redEdges = 0;
    int blackEdges = 0;


    SearchNode* found = searchNode(root, keyword, redEdges, blackEdges);

    if (found) {

        Debug d = debug_mode ? Debug(redEdges, blackEdges) : Debug(-1, -1);
        return SearchResult(keyword, found->value, debug_mode, d);
    } else {

        return SearchResult(keyword, {}, debug_mode, Debug(-1, -1));
    }
}

void SearchEngine::index(const SiteData &data) {

    for (const std::string& kw : data.keywords) {
        root = insert(root, kw, data);
        root->color = BLACK;
    }
}

void SearchEngine::toggle_debug_mode() {
    // your code
    debug_mode = !debug_mode;
}

SearchEngine::~SearchEngine() {
    clear(root);
}


void SearchEngine::clear(SearchNode* node) {
    if (node == nullptr) return;
    clear(node->left);
    clear(node->right);
    delete node;
}

bool SearchEngine::isRed(SearchNode* node) const {
    if (node == nullptr) return false;
    return node->color == RED;
}

SearchNode* SearchEngine::rotateLeft(SearchNode* h) {
    SearchNode* x = h->right;
    h->right = x->left;
    x->left = h;
    x->color = h->color;
    h->color = RED;
    return x;
}

SearchNode* SearchEngine::rotateRight(SearchNode* h) {
    SearchNode* x = h->left;
    h->left = x->right;
    x->right = h;
    x->color = h->color;
    h->color = RED;
    return x;
}

void SearchEngine::flipColors(SearchNode* h) {
    h->color = RED;
    if (h->left) h->left->color = BLACK;
    if (h->right) h->right->color = BLACK;
}

SearchNode* SearchEngine::balance(SearchNode* h) {
    if (isRed(h->right)) h = rotateLeft(h);
    if (isRed(h->left) && isRed(h->left->left)) h = rotateRight(h);
    if (isRed(h->left) && isRed(h->right)) flipColors(h);
    return h;
}

SearchNode* SearchEngine::insert(SearchNode* h, const std::string& key, const SiteData& data) {
    if (h == nullptr) {
        return new SearchNode(key, {data}, RED);
    }

    if (key < h->key) {
        h->left = insert(h->left, key, data);
    } else if (key > h->key) {
        h->right = insert(h->right, key, data);
    } else {

        h->value.push_back(data);
    }

    return balance(h);
}

SearchNode* SearchEngine::searchNode(SearchNode* node, const std::string& key, int& redEdges, int& blackEdges) const {
    if (node == nullptr) return nullptr;

    if (key == node->key) {
        return node;
    }

    SearchNode* next;
    if (key < node->key) {
        next = node->left;
    } else {
        next = node->right;
    }

    if (next != nullptr) {
        if (isRed(next)) {
            redEdges++;
        } else {
            blackEdges++;
        }
        return searchNode(next, key, redEdges, blackEdges);
    }

    return nullptr;
}