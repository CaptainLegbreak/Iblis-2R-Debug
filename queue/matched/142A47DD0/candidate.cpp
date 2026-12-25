// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A47DD0;
struct Object_142A47DD0
{
    void sub_0000000142A47DD0(void* pArg2, void* pArg3);
    char _unk0x00[0x8];
    unsigned char m_isString;               // 0x08
    char _unk0x09[0xE7];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x27];
    unsigned char n118;                     // 0x118
};

void sub_0000000140446180(void*);   // 0x0000000140446180
void* sub_0000000142A4A340(void*, void*);   // 0x0000000142A4A340

// 0x0000000142A47DD0
void Object_142A47DD0::sub_0000000142A47DD0(void* pArg2, void* pArg3)
{
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\Settings.cpp"
    D2_ASSERT(!m_isString);
    sub_0000000142A4A340(&this->nF0, pArg2);
    sub_0000000142A4A340(&this->n118, pArg3);
    sub_0000000140446180(pArg2);
    sub_0000000140446180(pArg3);
}
