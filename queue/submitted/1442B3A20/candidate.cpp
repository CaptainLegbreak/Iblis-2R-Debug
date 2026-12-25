// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442B18A0;
struct Object_1442B18A0_1;
struct Object_1442B27B0;
struct Object_1442B27B0_1;
struct Object_1442B2E00;
struct Object_1442B2E00_1;
struct Object_1442B3990;
struct Object_1442CE4B0_1;
struct Object_1442CE4B0_2;
struct Object_1442B3A20;
struct Object_1442B3A20_1;
struct Object_1442B3A20_2;
struct Object_1442B3A20_3;
struct Object_1442B3A20_4;
struct Object_1442B3A20_5;
struct Object_1442B3A20_6;
struct Object_1442B3A20_7;
struct Object_1442B3A20_8;
struct Object_1442B3A20_9;
struct Object_1442B3A20_10;
struct Object_1442B3A20_11;
struct Object_1442B3A20_1
{
    int n00;                            // 0x00
    char _unk0x04[0x8C];
};
struct Object_1442B3A20
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x10C];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x7F];
    void* p198;                         // 0x198
    char _unk0x1A0[0x4];
    int n1A4;                           // 0x1A4
    char _unk0x1A8[0x4];
    int n1AC;                           // 0x1AC
    char _unk0x1B0[0x8];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0x4];
    void* p1C0;                         // 0x1C0
    int n1C8;                           // 0x1C8
    int n1CC;                           // 0x1CC
    char _unk0x1D0[0x4];
    int n1D4;                           // 0x1D4
    int n1D8;                           // 0x1D8
    char _unk0x1DC[0x4];
    Object_1442B3A20_1 a1E0[6];
    char _unk0x540[0x4];
    int n544;                           // 0x544
    int n548;                           // 0x548
    int n54C;                           // 0x54C
};
struct Object_1442B3A20_2
{
    void* p00;                          // 0x00
};
struct Object_1442B3A20_3
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    char _unk0x9C[0x4];
};
struct Object_1442B3A20_4
{
    long long _unk0x00[6];
};
struct Object_1442B3A20_5
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1442B3A20_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1442B3A20_7
{
    Object_1442B3A20_8* p00;            // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    int n30;                            // 0x30
};
struct Object_1442B3A20_8
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x32F];
    int n5A0;                           // 0x5A0
};
struct Object_1442B3A20_9
{
    char _unk0x00[0x330];
    int n330;                           // 0x330
    char _unk0x334[0x4244];
    Object_1442B3A20_10* p4578;         // 0x4578
};
struct Object_1442B3A20_10
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1442B3A20_11
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0xA0];
};

void sub_00000001442B18A0(Object_1442B18A0_1*, Object_1442B18A0*, void*);   // 0x00000001442B18A0
void sub_00000001442B27B0(Object_1442B27B0_1*, Object_1442B27B0*);   // 0x00000001442B27B0
void sub_00000001442B2E00(Object_1442B2E00*, Object_1442B2E00_1*);   // 0x00000001442B2E00
int sub_00000001442B3990(Object_1442B3990*);   // 0x00000001442B3990
void* sub_00000001442C05F0();   // 0x00000001442C05F0
int sub_00000001442CE4B0(Object_1442CE4B0_1*, Object_1442CE4B0_2*, void*);   // 0x00000001442CE4B0

// 0x00000001442B3A20
void* sub_00000001442B3A20(Object_1442B3A20* pArg1, Object_1442B3A20_2* pArg2)
{
    void* pLocal1 = 0;
    if (pArg1->n1B8 && pArg1->n1D8 > 0 && !pArg1->n1A4)
    {
        return 0;
    }
    if (pArg1->n548 > 0)
    {
        sub_00000001442B3990((Object_1442B3990*)pArg1);
        pArg1->n1AC = pArg1->a1E0[pArg1->n544].n00;
        if (pArg1->n54C)
        {
            return 0;
        }
        pLocal1 = (char*)pArg1 + 488 + (long long)pArg1->n544 * 144;
        pArg1->n544 = (pArg1->n544 + 1) % 6;
        --pArg1->n548;
        return pLocal1;
    }
    if (!pArg2->p00 && pArg1->p1C0)
    {
        do
        {
            Object_1442B3A20_3 tLocal2;
            tLocal2.n90 = 0;
            tLocal2.n94 = 0;
            tLocal2.n98 = 0;
            Object_1442B3A20_6* pLocal3 = (Object_1442B3A20_6*)sub_00000001442C05F0();
            Object_1442B3A20_5* pLocal4 = (Object_1442B3A20_5*)((Object_1442B3A20_4*)pArg1->p1C0 + pArg1->n1D4);
            Object_1442B3A20_7* pLocal5 = (Object_1442B3A20_7*)pLocal4->p18;
            pArg1->n1D4 = (pArg1->n1D4 + 1) % pArg1->n1C8;
            if (pArg1->n08 & 0x10000)
            {
                sub_00000001442B27B0((Object_1442B27B0_1*)pArg1, (Object_1442B27B0*)(&tLocal2.n90));
            }
            if (((int (*)(void*))pLocal3->p10)(pLocal4))
            {
                if (pLocal5->n30 == 1)
                {
                    ++pArg1->n1D8;
                    pLocal5->n30 = 0;
                    sub_00000001442B2E00((Object_1442B2E00*)pArg1, (Object_1442B2E00_1*)pLocal5->p00);
                }
                if (!sub_00000001442CE4B0((Object_1442CE4B0_1*)pLocal5->p00, (Object_1442CE4B0_2*)(&tLocal2), &tLocal2.n90))
                {
                    Object_1442B3A20_9* pLocal6 = (Object_1442B3A20_9*)(&pLocal5->p00->n270);
                    void* pLocal7 = &pLocal6->p4578->n40;
                    sub_00000001442B3990((Object_1442B3990*)pArg1);
                    pArg1->n1AC = pLocal5->p00->n5A0;
                    if (pArg1->n54C)
                    {
                        return 0;
                    }
                    sub_00000001442B18A0((Object_1442B18A0_1*)(&pArg1->n118), (Object_1442B18A0*)(&tLocal2), pLocal5->p20);
                    pArg1->p198 = ((Object_1442B3A20_11*)pLocal7)[pLocal6->n330].p28;
                    pLocal1 = &pArg1->n118;
                    return pLocal1;
                }
                continue;
            }
            pLocal5->n30 = 0;
            ++pArg1->n1D8;
            pArg1->n54C = 1;
            if (pArg1->n1A4 != 1)
            {
                return 0;
            }
        } while (pArg1->n1D4 != pArg1->n1CC);
    }
    return 0;
}
