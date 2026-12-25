// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatStrc;
struct D2StatsArrayStrc;
struct Object_140914E60;
struct Object_140914E60
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x10];
    int n1C;                                // 0x1C
    char _unk0x20[0x10];
    unsigned char n30;                      // 0x30
};
struct D2StatStrc
{
    char _unk0x00[0x4];
    int nValue;                             // 0x04
};

D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc*, int);   // 0x0000000140917230
void* sub_0000000140917280(void*, int);   // 0x0000000140917280
void* sub_0000000140917300(void*, void*);   // 0x0000000140917300
void sub_0000000140917400(unsigned char, void*, int);   // 0x0000000140917400
void sub_0000000140919340(unsigned char, void*, int, int, void*);   // 0x0000000140919340
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140914E60
int sub_0000000140914E60(unsigned char nArg1, Object_140914E60* pArg2, int nArg3, int nArg4, unsigned short nArg5)
{
    if (!pArg2)
        return 0;
    Object_140914E60* pLocal1 = pArg2;
    int nLocal2 = (nArg3 << 16) + (nArg5 & 0xFFFF);
    D2StatStrc* pLocal3 = STATLIST_FindStat((D2StatsArrayStrc*)(&pLocal1->n30), nLocal2);
    if (!pLocal3)
    {
        if (nArg4 == 0)
            return 0;
        pLocal3 = (D2StatStrc*)sub_0000000140917280(&pLocal1->n30, nLocal2);
    }
    int nLocal4 = nArg4 - pLocal3->nValue;
    if (nLocal4 == 0)
        return 0;
    if (nArg4 == 0)
        sub_0000000140917300(&pLocal1->n30, pLocal3);
    else
        pLocal3->nValue = nArg4;
    sub_0000000140919340(nArg1, pLocal1, nLocal2, nLocal4, nullptr);
    if (pArg2->n1C & 0x80000000 && pLocal1->n08 == 0)
        sub_0000000140917400(nArg1, pLocal1, nLocal2);
    return 1;
}
