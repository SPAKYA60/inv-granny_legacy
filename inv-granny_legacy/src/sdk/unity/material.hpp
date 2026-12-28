#pragma once

#include "object.hpp"
#include "shader.hpp"
#include "texture.hpp"

#include "common/color.hpp"
#include "common/string.hpp"

#include "../../../includes/oxorany/include.h"

class CMaterial : public CObject {
public:
    static void Create(CMaterial* thiz, CShader* shader) noexcept;
    static void Create(CMaterial* thiz, CMaterial* material) noexcept;
    
    CShader* GetShader() const noexcept;
    void SetShader(CShader* pShader) noexcept;

    void* GetMainTexture() const noexcept;
    void SetMainTexture(void* texture) noexcept;

    color_t GetColor(const char* szProperty = oxorany("_Color")) const noexcept;
    void SetColor(const color_t& color, const char* szProperty = oxorany("_Color")) noexcept;

    float GetFloat(const char* const& szProperty) const noexcept;
    void SetFloat(const float& fValue, const char* const& szProperty) noexcept;
    
    CTexture* GetTexture(const char* const& szTexture) const noexcept;
    void SetTexture(CTexture* texture, const char* const& szTexture) noexcept;
};