// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434173D0;
struct Object_1434173D0_1;
struct Object_1434173D0_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_1434173D0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
    void* p38;                              // 0x38
    Object_1434173D0_1* p40;                // 0x40
    void* p48;                              // 0x48
    Object_1434173D0_1* p50;                // 0x50
    void* p58;                              // 0x58
    char _unk0x60[0x18];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
};

extern char g_00000001481D62C2[];   // 0x00000001481D62C2
char sub_0000000143417290(int);   // 0x0000000143417290
void* sub_0000000143418C30(void*, int, void*);   // 0x0000000143418C30

// 0x00000001434173D0
void* sub_00000001434173D0(Object_1434173D0* pArg1, void* pArg2, long long nArg3, int* pArg4)
{
    if (sub_0000000143417290(*pArg4))
        return nullptr;
    if (!pArg2 && nArg3 == 0)
        pArg2 = g_00000001481D62C2;
    if (!pArg2 || nArg3 < -1 || nArg3 > 0x7FFFFFFF)
    {
        *pArg4 = 1;
        return nullptr;
    }
    pArg1 = (Object_1434173D0*)sub_0000000143418C30(pArg1, 480, pArg4);
    if (sub_0000000143417290(*pArg4))
        return pArg1;
    pArg1->p38 = (void*)"p";
    pArg1->p48 = pArg2;
    pArg1->n78 = (int)nArg3;
    pArg1->n7C = (int)nArg3;
    if (pArg1->n7C < 0)
    {
        pArg1->n7C = 0;
        pArg1->n08 |= 2;
    }
    pArg1->p50 = pArg1->p40;
    pArg1->p58 = &pArg1->p40->nF0;
    return pArg1;
}
