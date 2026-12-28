#pragma once
#include <stdint.h>
#include <vector>
#include "array.hpp"

template<typename T>
struct CHashset {
    
struct slot_t {
    int32_t m_iHashcode;
    int32_t m_iNext;
    T m_value;

    slot_t() = default;
    ~slot_t() = default;
};

char pad[sizeof(void*)*2];
public:
    CArray<int>* m_aBuckets;
    CArray<slot_t>* m_aSlots;
    int32_t m_iCount;
    int32_t m_iLastIndex;
    int32_t m_iFreeList;
    void* m_comparer;
    int32_t m_iVersion;
    void* m_info;

    slot_t& Get(const uint32_t& index) noexcept {
        return this->m_aSlots->Get(index);
    }

    const slot_t& Get(const uint32_t& index) const noexcept {
        return this->m_aSlots->Get(index);
    }

    bool isValid() const noexcept {
        if(this->m_iCount > 0) {
            if(this->m_aSlots != NULL) {
                return this->m_aSlots->isValid();
            }
        }
        return false;
    }

    uint32_t GetSize() const noexcept {
        if(this->isValid()) {
            return this->m_aSlots->m_iCapacity;
        }
        return 0;
    }

    std::vector<T> ToVector() const noexcept {
        std::vector<T> ret{};
        if(this->isValid()) {
            for(uint32_t i=0;i<this->GetSize();++i) {
                ret.emplace_back(this->Get(i).m_value);
            }
        }
        return std::move(ret);
    }

};