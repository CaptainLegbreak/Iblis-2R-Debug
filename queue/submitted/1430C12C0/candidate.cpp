// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1430C12C0;
struct Object_1430C12C0
{
    void* sub_00000001430C12C0(void* pArg2, int nArg3);
    void* m_texture;                        // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001430BFDF0(void*, void*, void*, int);   // 0x00000001430BFDF0

// 0x00000001430C12C0
void* Object_1430C12C0::sub_00000001430C12C0(void* pArg2, int nArg3)
{
#line 599 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT(m_texture);
    void* pLocal1 = &this->n08;
    sub_00000001430BFDF0(pLocal1, pArg2, this->m_texture, nArg3);
    return this;
}
