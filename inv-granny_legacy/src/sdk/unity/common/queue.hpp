#pragma once
#include "array.hpp"

template<typename T>
struct queue {
char pad[sizeof(void*)*2];
public:
    CArray<T> m_array;
    int32_t m_iHead;
    int32_t m_iTail;
    int32_t m_iSize;
    int32_t m_iVersion;
    void* m_syncRoot;
};