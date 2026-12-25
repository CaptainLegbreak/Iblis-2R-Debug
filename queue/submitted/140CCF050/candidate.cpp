// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140CCEF70;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x2B4];
    unsigned char n2B4;                     // 0x2B4
    char _unk0x2B5[0xCC];
    unsigned char n381;                     // 0x381
};

D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140C64BC0(void*, int, void*, void*);   // 0x0000000140C64BC0
void sub_0000000140CCC230(void*);   // 0x0000000140CCC230
int sub_0000000140CCE780(void*, int, void*);   // 0x0000000140CCE780
int sub_0000000140CCE8A0(void*, void*, int, int);   // 0x0000000140CCE8A0
int sub_0000000140CCEF70(void*, void*, Object_140CCEF70*, int, int*, int*, short*, short*);   // 0x0000000140CCEF70

// 0x0000000140CCF050
int sub_0000000140CCF050(void* pArg1, UNIT* pArg2, Object_140CCEF70* pArg3, int nArg4, void* pArg5, int* pArg6, int* pArg7)
{
    unsigned short nLocal1;
    unsigned short nLocal2;
    int nLocal3 = sub_0000000140CCEF70(pArg1, pArg2, pArg3, nArg4, pArg6, pArg7, (short*)(&nLocal1), (short*)(&nLocal2));
    if (nLocal3 != 0)
        return nLocal3;
    unsigned char nLocal4 = 0;
    D2DynamicPathStrc* pLocal5 = sub_00000001409F41F0(pArg2);
    if (!sub_0000000140CCE780(pArg3, nArg4, &pLocal5->n2B4))
        nLocal4 = pLocal5->n381;
    if (*pArg6 == 4)
        sub_0000000140C64BC0(pArg1, *pArg7, pArg2, pArg5);
    int nLocal6 = sub_0000000140CCE8A0(pArg1, pArg2, nLocal1, nLocal2);
    if (nLocal6 == 1 || nLocal6 == 2)
    {
        if (nLocal6 == 1)
            sub_0000000140CCC230(pArg2);
        nLocal3 = 1;
        pLocal5->n381 = 0;
    }
    return nLocal3;
}
