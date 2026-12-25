// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A47D60;
struct Object_142A47D60
{
    void sub_0000000142A47D60(void* pArg2);
    char _unk0x00[0x8];
    unsigned char m_isString;               // 0x08
    char _unk0x09[0xBF];
    unsigned char nC8;                      // 0xC8
};

void sub_0000000140446180(void*);   // 0x0000000140446180
void* sub_0000000142A4A340(void*, void*);   // 0x0000000142A4A340

// 0x0000000142A47D60
void Object_142A47D60::sub_0000000142A47D60(void* pArg2)
{
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\Settings.cpp"
    D2_ASSERT(!m_isString);
    sub_0000000142A4A340(&this->nC8, pArg2);
    sub_0000000140446180(pArg2);
}
