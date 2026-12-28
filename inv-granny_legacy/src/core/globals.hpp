#pragma once

#include <android/log.h>

#include "config.hpp"

#define LOG_TAG "invhack"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)

namespace INV {
	extern CConfig Config;

	void Init();
	void GameEntry();
}