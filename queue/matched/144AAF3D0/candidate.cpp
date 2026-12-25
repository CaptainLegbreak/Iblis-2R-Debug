// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AAF3D0;
struct Object_144AAF3D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    void* pA8;                              // 0xA8
    unsigned char nB0;                      // 0xB0
};

void* Array_14107D940(void*);   // 0x0000000140335450
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000144A28340(void*);   // 0x0000000144A28340
void* sub_0000000144A4B2C0(void*, void*);   // 0x0000000144A4B2C0
void* sub_0000000144AB1B90(void*);   // 0x0000000144AB1B90
void* sub_0000000144AB2070(void*, void*);   // 0x0000000144AB2070

// 0x0000000144AAF3D0
void* sub_0000000144AAF3D0(Object_144AAF3D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_144AAF3D0* pLocal1 = pArg1;
    sub_0000000144AB2070(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n28;
    sub_0000000144A4B2C0(pLocal2, pArg4);
    sub_0000000144A28340(&pArg1->n50);
    pArg1->p70 = pArg2;
    pArg1->p78 = nullptr;
    sub_0000000144AB1B90(&pArg1->n80);
    Array_14107D940(&pArg1->n90);
    pArg1->pA8 = nullptr;
    void* pLocal3 = &pArg1->nB0;
    D2Value1414FAA90Strc(pLocal3, pArg5);
    return pArg1;
}
