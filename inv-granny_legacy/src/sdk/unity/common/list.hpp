#pragma once
#include <cstdint>
#include <vector>
#include "array.hpp"

template <typename T>
struct CList {
char pad[sizeof(void*)*2];
public:
    CArray<T>* m_aItems;
    int32_t m_iSize;
    int32_t m_iVersion;

    T& Get(const uint32_t& index) noexcept {
        return this->m_aItems->Get(index);
    }

    const T& Get(const uint32_t& index) const noexcept {
        return this->m_aItems->Get(index);
    }

    bool isValid() const noexcept {
        if(this->m_iSize > 0) {
            if(this->m_aItems != NULL) {
                return this->m_aItems->isValid();
            }
        }
        return false;
    }

    uint32_t GetSize() const noexcept {
        if(this->isValid()) {
            return this->m_aItems->m_iCapacity;
        }
        return 0;
    }

    std::vector<T> ToVector() const noexcept {
        std::vector<T> ret{};
        if(this->isValid()) {
            for(uint32_t i=0;i<this->GetSize();++i) {
                ret.emplace_back(this->Get(i));
            }
        }
        return std::move(ret);
    }
};