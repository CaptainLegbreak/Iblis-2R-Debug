// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143235B30;
struct Object_143235B30_1;
struct Object_143235B30_2;
struct Object_143235B30_2
{
    char _unk0x00[0x8];
};
struct Object_143235B30_1
{
    char _unk0x00[0x20];
    Object_143235B30_2* p20;                // 0x20
    char _unk0x28[0x10];
    Object_143235B30* p38;                  // 0x38
};
struct Object_143235B30
{
    char _unk0x00[0xB8];
    unsigned int nB8;                       // 0xB8
};

int sub_000000014322D6B0(void*, void*);   // 0x000000014322D6B0

// 0x0000000143235B30
int sub_0000000143235B30(Object_143235B30_1* pArg1)
{
    Object_143235B30* pLocal1 = pArg1->p38;
    Object_143235B30_2* pLocal2 = pArg1->p20;
    int nLocal3 = 0;
    if (!pLocal1)
        nLocal3 = 3;
    else
    {
        Object_143235B30_2* pLocal4 = pLocal2;
        pLocal1->nB8 = sub_000000014322D6B0(pArg1, pLocal4);
        ++pLocal2;
        if (pLocal1->nB8 > 513)
            pLocal1->nB8 = 513;
        if (pLocal1->nB8 < 513)
            pLocal1->nB8 = 513;
        do
        {
        } while (0);
    }
    return nLocal3;
}
