// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2SeedStrc;
struct Object_14090D790;
struct ROOM;
struct Object_140BCA770;
struct UNIT;
struct Object_140D8C5E0;
struct Object_140D8C5E0_2;
struct Object_140D8C5E0_3;
struct Object_140D8C5E0_3;
struct Object_140D8C5E0_5;
struct Object_140D8C5E0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0xD1];
    unsigned char n1D8;                 // 0x1D8
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x2AC];
    int n2B8;                           // 0x2B8
};
struct Object_140D8C5E0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
};
struct Object_140D8C5E0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140D8C5E0_5
{
    char _unk0x00[0x65];
    unsigned char n65;                  // 0x65
    unsigned char n66;                  // 0x66
    unsigned char n67;                  // 0x67
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_000000014090C740(void*);   // 0x000000014090C740
void* sub_000000014090D790(Object_14090D790*);   // 0x000000014090D790
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
long long sub_0000000140BCA730(void*);   // 0x0000000140BCA730
int sub_0000000140BCA770(Object_140BCA770*, ROOM*);   // 0x0000000140BCA770
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BCA880(D2GameStrc*, D2MonsterRegionStrc*, ROOM*, void**, unsigned char, int);   // 0x0000000140BCA880
// iblis: differs the types here are placeholders, and the code is the same
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
void* sub_0000000140D8D1B0(D2GameStrc*, UNIT*, void*, int, unsigned char, unsigned char);   // 0x0000000140D8D1B0
int sub_0000000140D8D5F0(void*, void*, int, void*);   // 0x0000000140D8D5F0
int sub_0000000140D8D780(void*, void*, void*, int);   // 0x0000000140D8D780
int sub_0000000140D8DDA0(D2GameStrc*, ROOM*);   // 0x0000000140D8DDA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D8DEF0(unsigned char, int);   // 0x0000000140D8DEF0

// 0x0000000140D8C5E0
void sub_0000000140D8C5E0(Object_140D8C5E0* pArg1, void* pArg2)
{
    if (!sub_0000000140D8DDA0((D2GameStrc*)pArg1, (ROOM*)pArg2))
    {
        return;
    }
    Object_140D8C5E0_2* pLocal1 = (Object_140D8C5E0_2*)sub_000000014090D790((Object_14090D790*)pArg2);
    if (!pLocal1)
    {
        return;
    }
    D2MonsterRegionStrc* pLocal2 = (D2MonsterRegionStrc*)sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->n1D8), sub_000000014090C740(pArg2));
    pLocal2->n2B8 = pLocal2->n2B8 > 0x2710 ? 0x2710 : pLocal2->n2B8;
    int nLocal3 = 0;
    for (; pLocal1; pLocal1 = (Object_140D8C5E0_2*)pLocal1->p30)
    {
        if (!pLocal1->n28)
        {
            continue;
        }
        if (pLocal1->n20)
        {
            continue;
        }
        Object_140D8C5E0_3 tLocal4;
        tLocal4 = *(Object_140D8C5E0_3*)(&pLocal1->n10);
        if (!tLocal4.n00 && !tLocal4.n08)
        {
            continue;
        }
        sub_00000001409D1630((int*)(&tLocal4), &tLocal4.n04);
        sub_00000001409D1630(&tLocal4.n08, &tLocal4.n0C);
        int nLocal5 = (tLocal4.n0C - tLocal4.n04) / 3 * ((tLocal4.n08 - tLocal4.n00) / 3);
        int nLocal6 = nLocal5;
        void* pLocal7 = sub_0000000140BA5230(pArg1);
        while (nLocal6 > 0)
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal7, 0x186A0) > pLocal2->n2B8)
            {
                --nLocal6;
                continue;
            }
            Object_140D8C5E0_5* pLocal9;
            int nLocal8 = sub_0000000140BCA880((D2GameStrc*)pArg1, (D2MonsterRegionStrc*)pLocal2, (ROOM*)pArg2, (void**)(&pLocal9), 20, 0);
            if (!pLocal9)
            {
                return;
            }
            int nLocal10 = sub_0000000140BCA770((Object_140BCA770*)pLocal2, (ROOM*)pArg2);
            if (nLocal10 == 1)
            {
                nLocal10 = 2;
            }
            int nLocal11 = 0;
            switch (nLocal10)
            {
            case 0:
            {
                nLocal8 = sub_0000000140BCA880((D2GameStrc*)pArg1, (D2MonsterRegionStrc*)pLocal2, (ROOM*)pArg2, (void**)(&pLocal9), 0, 1);
                nLocal11 = sub_0000000140D8D780(pArg1, pArg2, pLocal1, nLocal8);
                break;
            }
            case 1:
            {
                void* pLocal12 = (void*)sub_0000000140BCA730(pArg2);
                nLocal11 = sub_0000000140D8D5F0(pArg1, pArg2, nLocal8, pLocal12);
                break;
            }
            default:
            {
                unsigned char nLocal13 = 1;
                unsigned char nLocal14 = 1;
                if (!sub_0000000140D8DEF0(pArg1->n106, nLocal8))
                {
                    nLocal13 = pLocal9->n65;
                    nLocal14 = pLocal9->n66;
                }
                if (pLocal9->n67 && sub_0000000140491090((D2SeedStrc*)pLocal7, 100) > pLocal9->n67)
                {
                    break;
                }
                nLocal11 = sub_0000000140D8D1B0((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1, nLocal8, nLocal13, nLocal14) != 0;
            }
            }
            if (nLocal11)
            {
                nLocal3 = 1;
            }
            --nLocal6;
        }
    }
    if (nLocal3)
    {
        ++pLocal2->n08;
    }
}
