//
// Created by aldin on 12/24/2025.
//

#ifndef SITEDATA_H
#define SITEDATA_H
#include <string>
#include <vector>

struct SiteData {

    std::string name;
    std::string description;
    std::string url;
    std::string language;
    std::vector<std::string> keywords;


    SiteData(const std::string& name,
             const std::string& description,
             const std::string& url,
             const std::string& language,
             const std::vector<std::string>& keywords)
        : name(name), description(description), url(url),
          language(language), keywords(keywords) {}
};

#endif //SITEDATA_H