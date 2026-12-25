// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1430BF8B0;
struct Object_1430BF8B0_1;
struct Object_1430BF8B0_2;
struct Object_1430BF8B0_2
{
    char _unk0x00[0xC];
};
struct Object_1430BF8B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_1430BF8B0_2 t18;                 // 0x18
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};
struct Object_1430BF8B0
{
    void* sub_00000001430BF8B0(Object_1430BF8B0_1* pArg2);
    void* m_renderTargetView;               // 0x00
    void* m_textureView;                    // 0x08
    void* m_rwTextureView;                  // 0x10
    Object_1430BF8B0_2 t18;                 // 0x18
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};

void sub_000000014143FF20(void*);   // 0x000000014143FF20
void* sub_00000001430C3440(void*);   // 0x00000001430C3440
void* sub_00000001430C3860(void*, void*);   // 0x00000001430C3860

// 0x00000001430BF8B0
void* Object_1430BF8B0::sub_00000001430BF8B0(Object_1430BF8B0_1* pArg2)
{
#line 741 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT(!m_renderTargetView);
#line 742 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT(!m_textureView);
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT(!m_rwTextureView);
    this->m_renderTargetView = pArg2->p00;
    this->m_textureView = pArg2->p08;
    this->m_rwTextureView = pArg2->p10;
    this->t18 = pArg2->t18;
    pArg2->p00 = nullptr;
    pArg2->p08 = nullptr;
    pArg2->p10 = nullptr;
    sub_00000001430C3860(&this->n28, sub_00000001430C3440(&pArg2->n28));
    sub_000000014143FF20(&pArg2->n28);
    return this;
}
