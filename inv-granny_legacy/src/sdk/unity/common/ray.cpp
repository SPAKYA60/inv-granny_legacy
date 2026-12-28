#include "ray.hpp"

CCollider* CRayCastHit::GetCollider() const noexcept {
    return (CCollider*)CObject::FindObjectFromID(this->m_uColliderInstanceID);
}