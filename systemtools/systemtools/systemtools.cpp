#define BUILD_DLL
#include "systemtools.h"
#include <string>
#include <algorithm>
#include <cctype>
#include <sstream>

static std::string buffer;

extern "C" {

    DLL_EXPORT const char* toUpper(const char* text) {
        buffer = text;
        std::transform(buffer.begin(), buffer.end(), buffer.begin(), ::toupper);
        return buffer.c_str();
    }

    DLL_EXPORT const char* toLower(const char* text) {
        buffer = text;
        std::transform(buffer.begin(), buffer.end(), buffer.begin(), ::tolower);
        return buffer.c_str();
    }

    DLL_EXPORT const char* reverseText(const char* text) {
        buffer = text;
        std::reverse(buffer.begin(), buffer.end());
        return buffer.c_str();
    }

    DLL_EXPORT const char* maskEmail(const char* email) {
        std::string e = email;
        int pos = e.find("@");
        if (pos <= 1) return e.c_str();

        buffer = e[0] + std::string("***") + e.substr(pos - 1);
        return buffer.c_str();
    }

    DLL_EXPORT const char* getAppInfo() {
        buffer = "SystemTools DLL v1.0 - Desenvolvido por Lorenna";
        return buffer.c_str();
    }

    DLL_EXPORT int countWords(const char* text) {
        std::string s = text;
        std::stringstream ss(s);
        std::string word;
        int count = 0;
        while (ss >> word) count++;
        return count;
    }

}
