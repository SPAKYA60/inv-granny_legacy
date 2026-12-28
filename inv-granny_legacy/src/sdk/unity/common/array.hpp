#pragma once
#include <stdint.h>
#include <vector>

template <typename T>
struct CArray {
char pad[sizeof(void*)*2];
public:
    void* m_bounds;
    int32_t m_iCapacity;
    T m_aItems[0]; 

    T& Get(const uint32_t& index) noexcept {
        return this->m_aItems[index];
    }

    const T& Get(const uint32_t& index) const noexcept {
        return this->m_aItems[index];
    }

    uint32_t GetSize() const noexcept {
        return this->m_iCapacity > 0 ? static_cast<uint32_t>(this->m_iCapacity) : 0;
    }


    bool isValid() const noexcept {
        if(this->m_iCapacity > 0) {
            return this->m_aItems != NULL;
        }
        return false;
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