// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    XDM_LARGE_MESSAGE_START = 20,
};
struct Object_140342510;
struct Object_140342510
{
    void* sub_0000000140342510();
    unsigned short m_type;                  // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                      // 0x08
};

// 0x0000000140342510
void* Object_140342510::sub_0000000140342510()
{
#line 604 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT(m_type < XDM_LARGE_MESSAGE_START);
    return &this->n08;
}
