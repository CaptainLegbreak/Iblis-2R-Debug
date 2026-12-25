// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AAF590;
struct Object_144AAF590
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    int n48;                                // 0x48
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000144AB23A0(void*, void*);   // 0x0000000144AB23A0
void* sub_0000000144AB24E0(void*, void*);   // 0x0000000144AB24E0
void sub_0000000144AB2B50(void*);   // 0x0000000144AB2B50
void sub_0000000144AB2B90(void*);   // 0x0000000144AB2B90

// 0x0000000144AAF590
void* sub_0000000144AAF590(Object_144AAF590* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    Object_144AAF590* pLocal1 = pArg1;
    sub_0000000144AB23A0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n38;
    sub_0000000144AB24E0(pLocal3, pArg5);
    pArg1->n48 = nArg3;
    sub_0000000144AB2B50(pArg2);
    sub_0000000144AB2B90(pArg5);
    return pArg1;
}
