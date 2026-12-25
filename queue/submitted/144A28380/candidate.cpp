// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A28380;
struct Object_144A28380
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3];
    int nC4;                                // 0xC4
};

void* Array_14107D940(void*);   // 0x0000000140335450
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000144A288A0(void*, void*);   // 0x0000000144A288A0

// 0x0000000144A28380
void* sub_0000000144A28380(Object_144A28380* pArg1)
{
    Object_144A28380* pLocal1 = pArg1;
    sub_0000000144A288A0(pLocal1, nullptr);
    pArg1->n28 = 0;
    InlineString16(&pArg1->n30);
    InlineString16(&pArg1->n58);
    InlineString16(&pArg1->n80);
    Array_14107D940(&pArg1->nA8);
    pArg1->nC0 = 0;
    pArg1->nC4 = 0;
    return pArg1;
}
