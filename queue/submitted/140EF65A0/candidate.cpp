// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2ShadowFindStrc;
struct UNIT;
struct D2ShadowFindStrc
{
    UNIT* p00;                              // 0x00
    UNIT* hNearest;                     // 0x08
    UNIT* hOther;                       // 0x10
    int nNearestDistance;               // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    void* hOwner;                       // 0x28
    char _unk0x30[0x4];
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EF6430(UNIT*, UNIT*);   // 0x0000000140EF6430

// 0x0000000140EF65A0
int sub_0000000140EF65A0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2ShadowFindStrc* pArg4)
{
    if (pArg2 == pArg3)
        return 0;
    if (UnitIsDead(pArg3))
        return 0;
    if (UnitGetType(pArg3) == 1 && sub_0000000140910CB0(pArg2, pArg3))
    {
        int nLocal1 = sub_00000001403A8EA0(pArg3);
        unsigned char nLocal2 = pArg1->gameVersion;
        short nLocal3 = sub_00000001403A8E10(nLocal2, nLocal1);
        switch (nLocal3)
        {
        case 410:
        case 411:
        case 412:
        case 413:
        case 415:
        case 416:
            ++pArg4->n3C;
            return 0;
        }
    }
    if (!sub_00000001409F4750(pArg3))
        return 0;
    if (!sub_0000000140C9D9E0(pArg1, pArg2, pArg3))
        return 0;
    void* pLocal4 = pArg4->hOwner;
    if (pLocal4)
    {
        int nLocal5 = sub_0000000140CC37F0(pLocal4, pArg3);
        if (nLocal5 <= 100)
            ++pArg4->n38;
        if (nLocal5 < pArg4->n1C)
        {
            pArg4->hNearest = pArg3;
            pArg4->n1C = nLocal5;
        }
    }
    int nLocal6 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal6 > 0x400)
        return 0;
    ++pArg4->n40;
    if (nLocal6 <= 100)
        ++pArg4->n34;
    if (nLocal6 < pArg4->nNearestDistance)
    {
        pArg4->p00 = pArg3;
        pArg4->nNearestDistance = nLocal6;
    }
    if (sub_0000000140EF6430(pArg2, pArg3))
    {
        pArg4->hOther = pArg3;
        return 0;
    }
    return 0;
}
