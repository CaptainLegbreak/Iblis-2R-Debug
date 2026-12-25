// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A47C40;
struct Object_142A47C40
{
    void sub_0000000142A47C40(int nArg2);
    char _unk0x00[0x8];
    unsigned char m_isString;               // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
};

// 0x0000000142A47C40
void Object_142A47C40::sub_0000000142A47C40(int nArg2)
{
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\Settings.cpp"
    D2_ASSERT(!m_isString);
    this->n30 = nArg2;
}
