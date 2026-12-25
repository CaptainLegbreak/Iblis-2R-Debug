// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C9EF80;
struct UNIT;
struct Object_140C9EF80
{
    char _unk0x00[0x3638];
    unsigned char n3638;                    // 0x3638
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x14C];
    UNIT* p158;                             // 0x158
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140C9ED20(int, void*, int);   // 0x0000000140C9ED20

// 0x0000000140C9EF80
void sub_0000000140C9EF80(Object_140C9EF80* pArg1, UNIT* pArg2)
{
    UNIT** pLocal1;
    if (pArg2->dwUnitType == 5)
        pLocal1 = (UNIT**)(&pArg1->n3638);
    else
    {
        int nLocal2 = pArg2->n08;
        int nLocal3 = UnitGetType(pArg2);
        pLocal1 = (UNIT**)sub_0000000140C9ED20(nLocal3, pArg1, nLocal2);
    }
    UNIT* pLocal4 = *pLocal1;
    UNIT* pLocal5 = nullptr;
    while (pLocal4 && pLocal4 != pArg2)
    {
        pLocal5 = pLocal4;
        pLocal4 = pLocal4->p158;
    }
    if (!pLocal4)
        return;
    if (!pLocal5)
    {
        *pLocal1 = pLocal4->p158;
        return;
    }
    pLocal5->p158 = pLocal4->p158;
}
