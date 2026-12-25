// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A47F70;
struct Object_142A47F70
{
    int sub_0000000142A47F70();
    char _unk0x00[0x8];
    unsigned char m_isString;               // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    char _unk0x34[0x94];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x4F];
    unsigned char n118;                     // 0x118
};

int sub_0000000142A4ACB0(void*, int);   // 0x0000000142A4ACB0

// 0x0000000142A47F70
int Object_142A47F70::sub_0000000142A47F70()
{
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\Settings.cpp"
    D2_ASSERT(!m_isString);
    void* pLocal1 = &this->n118;
    void* pLocal2 = &this->nC8;
    return sub_0000000142A4ACB0(pLocal1, sub_0000000142A4ACB0(pLocal2, this->n30));
}
