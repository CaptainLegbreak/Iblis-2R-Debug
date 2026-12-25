// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x381];
    unsigned char n381;                     // 0x381
};

D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140CCCF40(void*, void*);   // 0x0000000140CCCF40
int sub_0000000140CCE9D0(void*, void*, void*, int, void*, void*);   // 0x0000000140CCE9D0
int sub_0000000140CD0090(void*, void*, unsigned short, unsigned short, int);   // 0x0000000140CD0090

// 0x0000000140CD0530
int sub_0000000140CD0530(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5)
{
    unsigned char nLocal1 = 0;
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg2);
    short nLocal3;
    short nLocal4;
    int nLocal5 = sub_0000000140CCE9D0(pArg1, pArg2, pArg3, nArg4, &nLocal3, &nLocal4);
    if (nLocal5 == 0)
    {
        nLocal1 = pLocal2->n381;
        nLocal5 = sub_0000000140CD0090(pArg1, pArg2, nLocal3, nLocal4, nArg5);
    }
    if (nLocal5 == 0)
    {
        if (nLocal1)
            sub_0000000140CCCF40(pArg2, pLocal2);
    }
    else
        pLocal2->n381 = 0;
    return nLocal5;
}
