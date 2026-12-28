#include <jni.h>
#include <android/log.h>
#include <pthread.h>
#include <unistd.h>

#include "core/globals.hpp"

void* MainThread(void*) {
    LOGI("LOADING...");

    INV::Init();

    LOGI("Loaded!!!@!!!@!!@!@!@!#!!#!!@!@#!@!@!@!!!!!!~!!!!!!!!!!!!!!");

    return nullptr;
}

__attribute__((constructor))
void Init() {
    pthread_t thread;
    pthread_create(&thread, nullptr, MainThread, nullptr);
    pthread_detach(thread);
}

extern "C" JNIEXPORT jint JNICALL JNI_OnLoad(JavaVM* vm, void* reserved) {
    pthread_t thread;
    pthread_create(&thread, nullptr, MainThread, nullptr);
    pthread_detach(thread);

    return JNI_VERSION_1_6;
}
