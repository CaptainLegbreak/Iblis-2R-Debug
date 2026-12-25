// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A47F00;
struct Object_142A47F00
{
    int sub_0000000142A47F00();
    char _unk0x00[0x8];
    unsigned char m_isString;               // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    char _unk0x10[0xB8];
    unsigned char nC8;                      // 0xC8
};

int sub_0000000142A4ACB0(void*, int);   // 0x0000000142A4ACB0

// 0x0000000142A47F00
int Object_142A47F00::sub_0000000142A47F00()
{
#line 83 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\Settings.cpp"
    D2_ASSERT(!m_isString);
    void* pLocal1 = &this->nC8;
    return sub_0000000142A4ACB0(pLocal1, this->n0C);
}
