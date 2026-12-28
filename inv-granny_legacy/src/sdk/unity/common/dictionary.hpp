#pragma once
#include <stdint.h>
#include <vector>
#include "array.hpp"

template<typename K, typename V>
struct dictionary {

struct entry_t {
    int32_t m_iHashCode;
    int32_t m_iNext;
    K m_key;
    V m_value;

    entry_t() = default;
    ~entry_t() = default;
};

char pad[sizeof(void*)*2];
public:
    CArray<int32_t>* m_aBuckets;
    CArray<entry_t>* m_aEntries;
    int32_t m_iCount;
    int32_t m_iVersion;
    int32_t m_iFreeList;
    int32_t m_iFreeCount;
    void* m_compare;
    CArray<K>* m_aKeys;
    CArray<V>* m_aValues;
    void* m_syncRoot;

    entry_t& Get(const uint32_t& index) noexcept {
        return this->m_aEntries->Get(index);
    }

    const entry_t& Get(const uint32_t& index) const noexcept {
        return this->m_aEntries->Get(index);
    }

    bool isValid() const noexcept {
        if(this->m_iCount > 0) {
            if(this->m_aEntries != NULL) {
                return this->m_aEntries->isValid();
            }
        }
        return false;
    }

    uint32_t GetSize() const noexcept {
        if(this->isValid()) {
            return this->m_aEntries->m_iCapacity;
        }
        return 0;
    }

    V* tryGetValue(const K& key) noexcept {
        for(uint32_t i=0;i<this->GetSize();++i) {
            if(key == this->Get(i).m_key)
                return &this->Get(i).m_value;
        }
        return NULL;
    }

    std::vector<V> toVector() const noexcept {
        std::vector<V> ret{};
        if(this->isValid()) {
            for(uint32_t i=0;i<this->GetSize();++i) {
                ret.emplace_back(this->Get(i).m_value);
            }
        }
        return std::move(ret);
    }

};