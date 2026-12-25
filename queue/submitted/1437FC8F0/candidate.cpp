// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1437FC8F0)(void*, int, int);
typedef void (*Fn_1437FC8F0_1)(void*, void*);
struct Object_1437FC8F0;
struct z_stream;
struct Object_1437FC8F0
{
    z_stream* p00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x34];
    void* p40;                              // 0x40
};
struct z_stream
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    Object_1437FC8F0* p28;                  // 0x28
    Fn_1437FC8F0 p30;                       // 0x30
    Fn_1437FC8F0_1 p38;                     // 0x38
    void* p40;                              // 0x40
};

extern char g_0000000149AF2CC0[];   // 0x0000000149AF2CC0
int sub_00000001437FC5C0(z_stream*, int);   // 0x00000001437FC5C0
void* sub_00000001437FE2B0(void*, int, int);   // 0x00000001437FE2B0
void sub_00000001437FE2E0(void*, void*);   // 0x00000001437FE2E0

// 0x00000001437FC8F0
int sub_00000001437FC8F0(z_stream* pArg1, int nArg2, char* pArg3, int nArg4)
{
    if (!pArg3 || pArg3[0] != g_0000000149AF2CC0[0] || nArg4 != 88)
        return -6;
    if (!pArg1)
        return -2;
    pArg1->p20 = nullptr;
    if (!pArg1->p30)
    {
        pArg1->p30 = (Fn_1437FC8F0)(void*)sub_00000001437FE2B0;
        pArg1->p40 = nullptr;
    }
    if (!pArg1->p38)
        pArg1->p38 = (Fn_1437FC8F0_1)(void*)sub_00000001437FE2E0;
    Object_1437FC8F0* pLocal1 = (Object_1437FC8F0*)pArg1->p30(pArg1->p40, 1, 0x1BF0);
    if (!pLocal1)
        return -4;
    pArg1->p28 = pLocal1;
    pLocal1->p00 = pArg1;
    pLocal1->p40 = nullptr;
    pLocal1->n08 = 0x3F34;
    int nLocal2 = sub_00000001437FC5C0(pArg1, nArg2);
    if (nLocal2 != 0)
    {
        pArg1->p38(pArg1->p40, pLocal1);
        pArg1->p28 = nullptr;
    }
    return nLocal2;
}
