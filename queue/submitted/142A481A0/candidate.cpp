// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A481A0;
struct Object_142A481A0
{
    void* sub_0000000142A481A0();
    char _unk0x00[0x8];
    unsigned char m_isString;               // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

// 0x0000000142A481A0
void* Object_142A481A0::sub_0000000142A481A0()
{
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\Settings.cpp"
    D2_ASSERT(m_isString);
    return &this->n10;
}
