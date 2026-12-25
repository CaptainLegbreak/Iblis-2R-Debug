// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1430BF500;
struct Object_1430BF500
{
    void sub_00000001430BF500();
    void* m_bufferView;                     // 0x00
    void* m_rwBufferView;                   // 0x08
};

// 0x00000001430BF500
void Object_1430BF500::sub_00000001430BF500()
{
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT(!m_bufferView);
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT(!m_rwBufferView);
}
