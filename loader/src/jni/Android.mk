LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)
LOCAL_MODULE     := injector
LOCAL_C_INCLUDES := $(LOCAL_PATH)/..
LOCAL_CPPFLAGS   := -std=c++17 -O2 -fno-rtti -fno-exceptions \
                    -fvisibility=hidden -ffunction-sections -fdata-sections -Wall
LOCAL_CPPFLAGS   += -Wa,-I$(LOCAL_PATH)/..
LOCAL_CFLAGS     := -fPIE
LOCAL_LDFLAGS    := -pie -Wl,--gc-sections -Wl,--exclude-libs,ALL
LOCAL_SRC_FILES  := ../main.cpp ../payload_blob.cpp
LOCAL_LDLIBS     := -llog
include $(BUILD_EXECUTABLE)
