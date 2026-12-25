// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x381];
    unsigned char n381;                     // 0x381
};

int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140BE5600(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
void sub_0000000140CCCF40(void*, void*);   // 0x0000000140CCCF40
int sub_0000000140CCE9D0(void*, void*, void*, int, void*, void*);   // 0x0000000140CCE9D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140CCEB00
int sub_0000000140CCEB00(void* pArg1, UNIT* pArg2, int nArg3, void* pArg4, int nArg5)
{
    unsigned char nLocal1 = 0;
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg2);
    unsigned short nLocal3;
    unsigned short nLocal4;
    int nLocal5 = sub_0000000140CCE9D0(pArg1, pArg2, pArg4, nArg5, &nLocal3, &nLocal4);
    if (nLocal5 == 0 && UnitGetMode((UNIT const*)pArg2) != 2 && UnitGetMode((UNIT const*)pArg2) != 3 && UnitGetMode((UNIT const*)pArg2) != 6)
    {
        int nLocal6;
        nLocal5 = (nLocal6 = sub_00000001409A27E0(pArg2, nLocal3, nLocal4)) > 0 ? 0 : 1;
    }
    if (nLocal5 == 0)
    {
        nLocal1 = pLocal2->n381;
        nLocal5 = sub_0000000140BE5600(pArg1, pArg2, nullptr, nArg3, nLocal3, nLocal4, 0, 0);
    }
    if (nLocal5 == 0 && nLocal1)
        sub_0000000140CCCF40(pArg2, pLocal2);
    return nLocal5;
}
