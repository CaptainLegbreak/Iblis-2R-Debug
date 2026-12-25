// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CB0B0;
struct Object_1434CB0B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned short n18;                     // 0x18
    char _unk0x1A[0x6];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

extern char g_0000000148205BF0[];   // 0x0000000148205BF0
int sub_00000001434A8370(void*);   // 0x00000001434A8370
void* sub_00000001434CAF30(void**, int);   // 0x00000001434CAF30

// 0x00000001434CB0B0
void* sub_00000001434CB0B0(Object_1434CB0B0* pArg1, unsigned short nArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = (nArg2 + 0xC555549) * 37;
    int nLocal2 = (nLocal1 + sub_00000001434A8370(pArg3)) * 37;
    sub_00000001434CAF30((void**)pArg1, nLocal2 + sub_00000001434A8370(pArg4));
    pArg1->p00 = g_0000000148205BF0;
    pArg1->n18 = nArg2;
    pArg1->p20 = pArg3;
    pArg1->p28 = pArg4;
    return pArg1;
}
