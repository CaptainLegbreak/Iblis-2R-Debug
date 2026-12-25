// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A52620;
struct Object_144A52620
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                      // 0xE8
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144A54260(void*);   // 0x0000000144A54260
void* sub_0000000144A56A20(void*, void*);   // 0x0000000144A56A20
void* sub_0000000144A56A70(void*, void*);   // 0x0000000144A56A70
void* sub_0000000144A56AC0(void*, void*);   // 0x0000000144A56AC0
void* sub_0000000144A56F00(void*);   // 0x0000000144A56F00
void sub_0000000144A58A50(void*, void*);   // 0x0000000144A58A50
void* sub_0000000144B00250(void*);   // 0x0000000144B00250

// 0x0000000144A52620
void* sub_0000000144A52620(Object_144A52620* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144A52620* pLocal1 = pArg1;
    sub_0000000144A56AC0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    sub_0000000144A56A20(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n50;
    sub_0000000144A56A70(pLocal3, pArg4);
    sub_0000000144A54260(&pArg1->n78);
    void* pLocal4 = &pArg1->n80;
    unsigned char nLocal5;
    sub_00000001403353E0(pLocal4, (void const*)"0123456789abcdefABCDEF", (unsigned long long)sub_0000000140335370(&nLocal5));
    void* pLocal6 = &pArg1->nA8;
    unsigned char nLocal7;
    sub_00000001403353E0(pLocal6, (void const*)"$0x", (unsigned long long)sub_0000000140335370(&nLocal7));
    sub_0000000144A56F00(&pArg1->nD0);
    sub_0000000144A56F00(&pArg1->nE8);
    void* pLocal8 = &pArg1->n78;
    void* pLocal9 = operator new(32);
    sub_0000000144A58A50(pLocal8, pLocal9 ? sub_0000000144B00250(pLocal9) : nullptr);
    return pArg1;
}
