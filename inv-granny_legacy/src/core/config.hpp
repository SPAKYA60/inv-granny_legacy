#pragma once

#include <string>
#include <cstdint>

class CConfig {
public:
	std::string name;

	struct settings_t {
		struct visuals_t {
			bool  bAspectRatio = false;
			float fOriginalAspectRatio = 0;
			float fAspectRatio = 1.f;
			bool  bESP_items_enabled;
			bool  bESP_granny_enabled;
		} visuals;

		struct misc_t {
			bool    bItemGive = false;
			int32_t iItemSetterSelected = 0;
			bool    bNoclip = false;
		} misc;
	} data;

	void Create(const char* szName);
	void Save();
	void Load();
	void Remove(const char* szName);
};