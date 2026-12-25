// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143695350_1;
struct Object_1436CA4D0;
struct Object_1436CA4D0_1;
struct Object_1436CA4D0_1
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};
struct Object_1436CA4D0
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                     // 0x6D0
};
struct Object_143695350_1
{
    char _unk0x00[0x18];
    Object_1436CA4D0* p18;                  // 0x18
    char _unk0x20[0xCF0];
    void* pD10;                             // 0xD10
};

int sub_0000000143695350(Object_143695350_1*, void*, void*, void*, long long*);   // 0x0000000143695350

// 0x00000001436CA4D0
int sub_00000001436CA4D0(Object_143695350_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1436CA4D0* pLocal1 = pArg1->p18;
    Object_1436CA4D0_1* pLocal2 = (Object_1436CA4D0_1*)(&pLocal1->n6D0);
    void* pLocal3;
    int nLocal4 = sub_0000000143695350(pArg1, nullptr, pArg1->pD10, pArg2, (long long*)(&pLocal3));
    if (nLocal4 != 0)
        return nLocal4;
    if (pLocal3 != pArg2)
    {
        pLocal2->p40 = pArg2;
        pLocal2->p48 = pLocal3;
    }
    pLocal2->p38 = pArg3;
    return 0;
}
