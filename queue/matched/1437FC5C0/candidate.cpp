// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1437FC5C0)(void*, void*);
struct Object_1437FC5C0;
struct z_stream;
struct Object_1437FC5C0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x1C];
    int n30;                                // 0x30
    char _unk0x34[0xC];
    void* p40;                              // 0x40
};
struct z_stream
{
    char _unk0x00[0x28];
    Object_1437FC5C0* p28;                  // 0x28
    char _unk0x30[0x8];
    Fn_1437FC5C0 p38;                       // 0x38
    void* p40;                              // 0x40
};

int inflateReset(z_stream*);   // 0x00000001437FC550
int sub_00000001437FE0B0(void*);   // 0x00000001437FE0B0

// 0x00000001437FC5C0
int sub_00000001437FC5C0(z_stream* pArg1, int nArg2)
{
    if (sub_00000001437FE0B0(pArg1))
        return -2;
    Object_1437FC5C0* pLocal1 = pArg1->p28;
    int nLocal2;
    if (nArg2 < 0)
    {
        nLocal2 = 0;
        nArg2 = -nArg2;
    }
    else
    {
        nLocal2 = (nArg2 >> 4) + 5;
        if (nArg2 < 48)
            nArg2 &= 15;
    }
    if (nArg2 != 0 && (nArg2 < 8 || nArg2 > 15))
        return -2;
    if (pLocal1->p40 && pLocal1->n30 != nArg2)
    {
        pArg1->p38(pArg1->p40, pLocal1->p40);
        pLocal1->p40 = nullptr;
    }
    pLocal1->n10 = nLocal2;
    pLocal1->n30 = nArg2;
    return inflateReset(pArg1);
}
