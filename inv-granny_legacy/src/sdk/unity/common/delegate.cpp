#include "delegate.hpp"

void delegate::hook(void* hk, void** origin) noexcept {
    if(*origin == NULL)
        *origin = this->m_pInvokeImpl;
    this->m_pInvokeImpl = hk;
}