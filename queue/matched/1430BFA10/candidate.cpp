// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1430BFA10;
struct Object_1430BFA10
{
    void sub_00000001430BFA10();
    void* m_renderTargetView;               // 0x00
    void* m_textureView;                    // 0x08
    void* m_rwTextureView;                  // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
};

void sub_0000000142C9C710(void*);   // 0x0000000142C9C710

// 0x00000001430BFA10
void Object_1430BFA10::sub_00000001430BFA10()
{
#line 760 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT(!m_renderTargetView);
#line 761 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT(!m_textureView);
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT(!m_rwTextureView);
    sub_0000000142C9C710(&this->n28);
}
