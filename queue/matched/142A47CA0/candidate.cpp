// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A47CA0;
struct Object_142A47CA0_1;
struct Object_142A47CA0_1
{
    void* _unk0x00[5];
};
struct Object_142A47CA0
{
    void sub_0000000142A47CA0(int nArg2, int nArg3);
    char _unk0x00[0x8];
    unsigned char m_isString;               // 0x08
    char _unk0x09[0x2B];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    unsigned char n3C;                      // 0x3C
};

void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
void sub_0000000142A47D60(void*, void*);   // 0x0000000142A47D60
void* sub_0000000142A48FC0(void*, void*);   // 0x0000000142A48FC0
void* sub_0000000142A49DD0(void*, void*, void*);   // 0x0000000142A49DD0

// 0x0000000142A47CA0
void Object_142A47CA0::sub_0000000142A47CA0(int nArg2, int nArg3)
{
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\Settings.cpp"
    D2_ASSERT(!m_isString);
    sub_0000000140557C60(&this->n34, &nArg2);
    sub_0000000140557C60(&this->n3C, &nArg3);
    Object_142A47CA0_1 tLocal1;
    Object_142A47CA0_1* pLocal2 = &tLocal1;
    void* pLocal3;
    sub_0000000142A47D60(this, sub_0000000142A48FC0(pLocal2, *(void**)sub_0000000142A49DD0(&pLocal3, &nArg2, &nArg3)));
}
