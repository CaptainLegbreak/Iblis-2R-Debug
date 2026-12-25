// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090B9F0;
struct Object_140712EA0;
struct Object_140712EA0_1;
struct Object_140712EA0_2;
struct Object_140712EA0_3;
struct Object_140712EA0_4;
struct Object_140712EA0_5;
struct Object_140712EA0_6;
struct Object_140712EA0_1
{
    long long _unk0x00[4];
};
struct Object_140712EA0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_140712EA0_1 a08[3000];
    int n17708;                         // 0x17708
};
struct Object_140712EA0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140712EA0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x18];
};
struct Object_140712EA0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140712EA0_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140712EA0_6
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_00000001460164C0[];   // 0x00000001460164C0
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0

// 0x0000000140712EA0
void sub_0000000140712EA0(Object_140712EA0* pArg1, Object_140712EA0_5* pArg2, Object_140712EA0_4* pArg3, void* pArg4)
{
    unsigned int nLocal1 = pArg1->n17708;
    ++pArg1->n17708;
    unsigned int nLocal2 = nLocal1;
    if (nLocal2 < 0xBB8)
    {
        Object_140712EA0_2* pLocal3 = (Object_140712EA0_2*)(&pArg1->a08[nLocal2]);
        pLocal3->n00 = 1;
        pLocal3->p10 = pArg3;
        pLocal3->p18 = 0;
        Object_140712EA0_3 tLocal4;
        sub_000000014090B9F0((Object_14090B9F0*)pArg4, &tLocal4);
        pLocal3->n04 = tLocal4.n00 + pArg3->n08 * 5 << 3;
        pLocal3->n08 = tLocal4.n04 + pArg3->n0C * 5 << 3;
        int nLocal5;
        if (true)
        {
            nLocal5 = (pArg1->n00 |= ((int*)gdwBitMasks)[3]);
        }
        else
        {
            nLocal5 = (pArg1->n00 &= ((int*)g_00000001460164C0)[3]);
        }
        if (!pArg2->p10)
        {
            pArg2->p10 = pLocal3;
            return;
        }
        Object_140712EA0_6* pLocal6 = (Object_140712EA0_6*)pArg2->p10;
        while (pLocal6->p18)
        {
            pLocal6 = (Object_140712EA0_6*)pLocal6->p18;
        }
        pLocal6->p18 = pLocal3;
    }
}
