// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140716D90;
struct Object_140716D90_1;
struct Object_140716D90_2;
struct Object_140716D90_3;
struct Object_140716D90_4;
struct Object_140716D90_5;
struct Object_140716D90_5
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x18];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140716D90_4
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_140716D90_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140716D90_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    char _unk0x28[0x10];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x3];
    long long n40;                          // 0x40
};
struct Object_140716D90_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140716D90_2* p10;                // 0x10
    Object_140716D90_1* p18;                // 0x18
};
struct Object_140716D90
{
    char _unk0x00[0x30];
    Object_140716D90_1* p30;                // 0x30
};

int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void sub_0000000140469620(int, int, void*, void*, void*, void*);   // 0x0000000140469620
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
void* sub_0000000140716D00(void*, void*, int);   // 0x0000000140716D00
int sub_000000014142B650(void*, int, int, void*, int);   // 0x000000014142B650
int sub_000000014142B760(void*, int, int, void*, int, unsigned char);   // 0x000000014142B760
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
int sub_0000000143701630();   // 0x0000000143701630

// 0x0000000140716D90
void sub_0000000140716D90(Object_140716D90* pArg1, Object_140716D90_5* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"sIterateInvertedWallList");
    if (!pArg1->p30)
    {
        sub_0000000140490D60(&nLocal1);
        return;
    }
    int nLocal2 = sub_00000001403F2ED0();
    int nLocal3 = sub_00000001416CC9D0();
    unsigned int nLocal4 = sub_0000000143701630();
    for (Object_140716D90_1* pLocal5 = pArg1->p30; pLocal5; pLocal5 = pLocal5->p18)
    {
        Object_140716D90_2* pLocal6 = pLocal5->p10;
        if (pLocal6->n38 & 4 && (long long)(unsigned long long)nLocal4 >= pLocal6->n40)
        {
            pLocal6->n38 &= -5;
            pLocal6->n18 |= 8;
        }
        int nLocal7 = pLocal6->n38 & 1;
        if (pLocal6->n18 & 0x408)
            continue;
        if (!(pLocal6->n18 & 0x1C000))
            continue;
        int nLocal8 = 0;
        unsigned int nLocal9;
        Object_140716D90_3* pLocal10 = (Object_140716D90_3*)sub_0000000140716D00(pLocal6->p20, &nLocal9, nLocal7);
        Object_140716D90_4 tLocal12;
        for (unsigned int nLocal11 = 0; nLocal11 < nLocal9; ++nLocal11)
        {
            int nLocal13 = pLocal10[(unsigned long long)nLocal11].n00 * 8 + pLocal5->n04;
            int nLocal14 = pLocal10[(unsigned long long)nLocal11].n04 * 8 + pLocal5->n08;
            unsigned char nLocal15;
            unsigned char nLocal16;
            unsigned char nLocal17;
            unsigned char nLocal18;
            sub_0000000140469620(nLocal13, nLocal14, &nLocal18, &nLocal17, &nLocal16, &nLocal15);
            nLocal18 = (unsigned char)(nLocal18 > 0 ? nLocal18 : 0);
            tLocal12.an00[(unsigned long long)nLocal11] = nLocal18 | nLocal17 << 8 | nLocal16 << 16 | nLocal15 << 24;
        }
        unsigned char nLocal19 = pLocal6->n3C;
        int nLocal20;
        int nLocal21;
        if (nLocal3 != 0)
        {
            nLocal20 = pLocal5->n04;
            nLocal21 = pLocal5->n08;
        }
        else
        {
            nLocal20 = pLocal6->n00 - pArg2->n24 + pArg2->n04;
            nLocal21 = pLocal6->n04 - pArg2->n28 + pArg2->n08;
        }
        if (nLocal19 != 255)
            nLocal8 = sub_000000014142B760(pLocal6->p20, nLocal20, nLocal21, &tLocal12, nLocal2, nLocal19);
        else
            nLocal8 = sub_000000014142B650(pLocal6->p20, nLocal20, nLocal21, &tLocal12, nLocal2);
        if (nLocal8 != 0)
            pLocal6->n18 |= 0x20000;
    }
    sub_0000000140490D60(&nLocal1);
}
