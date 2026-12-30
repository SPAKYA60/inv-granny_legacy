#pragma once

#include <cstdint>
#include <string>

namespace memory {
	void mkdirs(std::string path) noexcept;
	uintptr_t GetLibraryAddress(const char* libName);
}