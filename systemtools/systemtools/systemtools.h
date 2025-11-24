#pragma once

#ifdef BUILD_DLL
#define DLL_EXPORT __declspec(dllexport)
#else
#define DLL_EXPORT __declspec(dllimport)
#endif

extern "C" {

	DLL_EXPORT const char* toUpper(const char* text);
	DLL_EXPORT const char* toLower(const char* text);
	DLL_EXPORT const char* reverseText(const char* text);
	DLL_EXPORT const char* maskEmail(const char* email);
	DLL_EXPORT const char* getAppInfo();
	DLL_EXPORT int countWords(const char* text);

}
