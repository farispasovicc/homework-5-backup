//
// Created by aldin on 12/24/2025.
//

#ifndef SEARCHRESULT_H
#define SEARCHRESULT_H
#include <ostream>
#include <string>
#include <vector>

#include "Debug.h"
#include "SiteData.h"

struct SearchResult {
    std::string keyword;
    std::vector<SiteData> results;
    bool debug_mode;
    Debug debug_data;


    SearchResult() : keyword("not_found"), results({}), debug_mode(false), debug_data(Debug()) {}


    SearchResult(const std::string& kw, const std::vector<SiteData>& res,
              bool debug, const Debug& debug_d)
       : keyword(kw), results(res), debug_mode(debug), debug_data(debug_d) {}
};

inline std::ostream &operator<<(std::ostream &os, const SearchResult& result) {
    os << "Keyword: " << result.keyword << "\n";
    if (result.results.empty()) {
        os << "No results found.\n";
    } else {
        os << "Result count: " << result.results.size() << "\n";
        os << "Sites:\n";
        for (const auto& site : result.results) {
            os << "-- Name: " << site.name << "\n";
            os << "-- URL: " << site.url << "\n";
            os << "-- Description: " << site.description << "\n";
            os << "-- Language: " << site.language << "\n";
            os << "-- Keywords:";
            for (const auto& kw : site.keywords) {
                os << " " << kw;
            }
            os << "\n\n";
        }
    }

    if (result.debug_mode) {

        if (!result.results.empty()) {

        }
        os << "\nDebug info:\n";
        os << "-- Red links: " << result.debug_data.red_edges << "\n";
        os << "-- Black links: " << result.debug_data.black_edges << "\n";
    }
    return os;
}

#endif //SEARCHRESULT_H