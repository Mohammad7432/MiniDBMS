#ifndef UTILS_H
#define UTILS_H

#include <string>
#include <algorithm>

inline std::string toUpper(std::string str) {
    std::transform(str.begin(), str.end(), str.begin(),
        [](unsigned char c) { return std::toupper(c); });
    return str;
}

#endif

