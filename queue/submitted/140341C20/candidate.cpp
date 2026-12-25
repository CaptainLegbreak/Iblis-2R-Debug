// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

enum
{
    MAX_MESSAGE_SIZE = 768,
};
struct Object_140341C20;
struct Object_140341C20
{
    void sub_0000000140341C20(void* pArg2, int dwLen);
    char _unk0x00[0x8];
    unsigned char an08[1];                  // 0x08
    char _unk0x09[0x2FF];
    unsigned int m_dwDataSize;              // 0x308
};

// 0x0000000140341C20
void Object_140341C20::sub_0000000140341C20(void* pArg2, int dwLen)
{
#line 346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT(m_dwDataSize + dwLen <= MAX_MESSAGE_SIZE);
    memcpy(&this->an08[(unsigned long long)this->m_dwDataSize], pArg2, (unsigned long long)(unsigned int)dwLen);
    this->m_dwDataSize += dwLen;
}
