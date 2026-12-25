// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090B9F0;
struct Object_140712C10;
struct Object_140712C10_1;
struct Object_140712C10_2;
struct Object_140712C10_3;
struct Object_140712C10_4;
struct Object_140712C10_5;
struct Object_140712C10_6;
struct Object_140712C10_7;
struct Object_140712C10_8;
struct Object_140712C10_9;
struct Object_140712C10
{
    int n00;                            // 0x00
    char _unk0x04[0x17704];
    int n17708;                         // 0x17708
};
struct Object_140712C10_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
};
struct Object_140712C10_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_140712C10_6* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_140712C10_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x18];
};
struct Object_140712C10_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140712C10_5
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140712C10_6
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140712C10_7
{
    char _unk0x00[0x10];
    Object_140712C10_8* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_140712C10_8
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140712C10_9
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_00000001460164C0[];   // 0x00000001460164C0
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0

// 0x0000000140712C10
void sub_0000000140712C10(Object_140712C10* pArg1, Object_140712C10_5* pArg2, Object_140712C10_4* pArg3, void* pArg4)
{
    unsigned int nLocal1 = pArg1->n17708;
    ++pArg1->n17708;
    unsigned int nLocal2 = nLocal1;
    if (nLocal2 < 0xBB8)
    {
        Object_140712C10_2* pLocal3 = (Object_140712C10_2*)(&((Object_140712C10_1*)pArg1)[nLocal2].n08);
        pLocal3->n00 = 1;
        pLocal3->p10 = (Object_140712C10_6*)pArg3;
        pLocal3->p18 = 0;
        Object_140712C10_3 tLocal4;
        sub_000000014090B9F0((Object_14090B9F0*)pArg4, &tLocal4);
        pLocal3->n04 = tLocal4.n00 + pArg3->n08 * 5 << 3;
        pLocal3->n08 = tLocal4.n04 + pArg3->n0C * 5 << 3;
        int nLocal5;
        if (true)
        {
            nLocal5 = (pArg1->n00 |= ((int*)gdwBitMasks)[1]);
        }
        else
        {
            nLocal5 = (pArg1->n00 &= ((int*)g_00000001460164C0)[1]);
        }
        if (!pArg2->p28)
        {
            pArg2->p28 = pLocal3;
            return;
        }
        Object_140712C10_9* pLocal6 = 0;
        int nLocal7 = (unsigned int)(pLocal3->p10->n18 & 0x1C000) >> 14;
        Object_140712C10_7* pLocal8 = (Object_140712C10_7*)pArg2->p28;
        for (; pLocal8->p18; pLocal8 = (Object_140712C10_7*)pLocal8->p18)
        {
            int nLocal9;
            if (nLocal7 < (nLocal9 = (unsigned int)(pLocal8->p10->n18 & 0x1C000) >> 14))
            {
                pLocal3->p18 = pLocal8;
                if (pLocal6)
                {
                    pLocal6->p18 = pLocal3;
                }
                else
                {
                    pArg2->p28 = pLocal3;
                }
                break;
            }
            pLocal6 = (Object_140712C10_9*)pLocal8;
        }
        if (!pLocal8->p18)
        {
            pLocal8->p18 = pLocal3;
        }
    }
}
