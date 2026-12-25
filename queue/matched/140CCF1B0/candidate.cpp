// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x381];
    unsigned char n381;                     // 0x381
};

D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140BE5800(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5800
void sub_0000000140CCCF40(void*, void*);   // 0x0000000140CCCF40
int sub_0000000140CCF050(void*, void*, void*, int, void*, void*, void*);   // 0x0000000140CCF050

// 0x0000000140CCF1B0
int sub_0000000140CCF1B0(void* pArg1, UNIT* pArg2, int nArg3, void* pArg4, int nArg5)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
    unsigned char nLocal2 = 0;
    int nLocal3;
    int nLocal4;
    int nLocal5 = sub_0000000140CCF050(pArg1, pArg2, pArg4, nArg5, (void*)"StartMove", &nLocal3, &nLocal4);
    if (nLocal5 == 0)
    {
        nLocal2 = pLocal1->n381;
        nLocal5 = sub_0000000140BE5800(pArg1, pArg2, nullptr, nArg3, nLocal3, nLocal4, 0, 0);
    }
    if (nLocal5 == 0 && nLocal2)
        sub_0000000140CCCF40(pArg2, pLocal1);
    return nLocal5;
}
