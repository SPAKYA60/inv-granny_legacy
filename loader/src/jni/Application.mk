APP_ABI          := x86_64
APP_PLATFORM     := android-26
APP_STL          := c++_static
APP_CPPFLAGS     := -std=c++17 -fno-rtti -fno-exceptions
APP_OPTIM        := release
APP_BUILD_SCRIPT := $(call my-dir)/Android.mk
APP_STRIP_MODE   := --strip-unneeded
APP_PIE          := true
NDK_TOOLCHAIN_VERSION := clang
