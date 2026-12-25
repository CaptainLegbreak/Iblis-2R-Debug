// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1430BF440;
struct Object_1430BF440_1;
struct Object_1430BF440_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1430BF440
{
    void* sub_00000001430BF440(Object_1430BF440_1* pArg2);
    void* m_bufferView;                     // 0x00
    void* m_rwBufferView;                   // 0x08
};

// 0x00000001430BF440
void* Object_1430BF440::sub_00000001430BF440(Object_1430BF440_1* pArg2)
{
#line 249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT(!m_bufferView);
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT(!m_rwBufferView);
    this->m_bufferView = pArg2->p00;
    this->m_rwBufferView = pArg2->p08;
    pArg2->p00 = nullptr;
    pArg2->p08 = nullptr;
    return this;
}
