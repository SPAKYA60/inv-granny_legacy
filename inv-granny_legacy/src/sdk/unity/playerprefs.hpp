#pragma once

#include "common/string.hpp"

class CPlayerPrefs {
public:
	static void SetInt(const char* str, const int value) noexcept;
	static int GetInt(const char* str)noexcept ;
	static void SetString(const char* str, CString* value)noexcept;
	static void SetString(const char* str, const char* value);
	static std::string GetString(const char* str) noexcept;
	static void SetFloat(const char* str, const float value) noexcept;
	static float GetFloat(const char* str) noexcept;
};