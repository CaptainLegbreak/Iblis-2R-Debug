// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x2B4];
    unsigned char n2B4;                     // 0x2B4
    char _unk0x2B5[0xCC];
    unsigned char n381;                     // 0x381
};

D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140CCC230(void*);   // 0x0000000140CCC230
int sub_0000000140CCE570(void*, void*, void*, int, void*, void*, void*, void*);   // 0x0000000140CCE570
int sub_0000000140CCE660(void*, int, void*);   // 0x0000000140CCE660
int sub_0000000140CCE8A0(void*, void*, int, int);   // 0x0000000140CCE8A0

// 0x0000000140CCE9D0
int sub_0000000140CCE9D0(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    unsigned short nLocal1;
    unsigned short nLocal2;
    int nLocal3 = sub_0000000140CCE570(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6, &nLocal1, &nLocal2);
    if (nLocal3 != 0)
        return nLocal3;
    unsigned char nLocal4 = 0;
    D2DynamicPathStrc* pLocal5 = sub_00000001409F41F0(pArg2);
    if (!sub_0000000140CCE660(pArg3, nArg4, &pLocal5->n2B4))
        nLocal4 = pLocal5->n381;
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
