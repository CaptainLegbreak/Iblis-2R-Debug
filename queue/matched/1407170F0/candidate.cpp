// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140469620_1;
struct Object_140469620_3;
struct Object_140469620_4;
struct Object_140469620_5;
struct Object_1407170F0;
struct Object_1407170F0_1;
struct Object_1407170F0_2;
struct Object_1407170F0_3;
struct Object_1407170F0_4;
struct Object_1407170F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1407170F0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1407170F0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0xC];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    char _unk0x3F[0x1];
    long long n40;                      // 0x40
};
struct Object_1407170F0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1407170F0_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x18];
    int n24;                            // 0x24
    int n28;                            // 0x28
};

int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void sub_0000000140469620(int, int, Object_140469620_1*, Object_140469620_3*, Object_140469620_4*, Object_140469620_5*);   // 0x0000000140469620
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
void* sub_0000000140716D00(unsigned int*, int*, int);   // 0x0000000140716D00
int sub_000000014142B650(void*, int, int, void*, int);   // 0x000000014142B650
int sub_000000014142B760(void*, int, int, void*, int, unsigned char);   // 0x000000014142B760
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001407170F0
void sub_00000001407170F0(Object_1407170F0* pArg1, int nArg2, Object_1407170F0_4* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"sIterateWallList");
    int nLocal2 = sub_00000001403F2ED0();
    int nLocal3 = sub_00000001416CC9D0();
    void* pLocal4 = sub_0000000143701610();
    !nArg2 || nArg2 == 1 || (_wassert(L"fOnlyDrawShadowLayer == 0 || fOnlyDrawShadowLayer == 1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dWall.cpp", 227), 0);
    Object_1407170F0_1* pLocal5 = (Object_1407170F0_1*)pArg1->p18;
    for (; pLocal5; pLocal5 = (Object_1407170F0_1*)pLocal5->p18)
    {
        Object_1407170F0_2* pLocal6 = (Object_1407170F0_2*)pLocal5->p10;
        pLocal6->n28 != 15 || (_wassert(L"ptTile->eTileType != BASE_ROOF", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dWall.cpp", 233), 0);
        if (pLocal6->n38 & 2)
        {
            if ((long long)pLocal4 >= pLocal6->n40)
            {
                pLocal6->n38 &= 0xFFFFFFFD;
                pLocal6->n3C = pLocal6->n3E;
            }
            else
            {
                void* pLocal7 = (void*)(500 - (pLocal6->n40 - (long long)pLocal4));
                int nLocal8 = pLocal6->n3E - pLocal6->n3D;
                pLocal6->n3C = (unsigned char)(long long)((char*)((void*)(void*)(unsigned long long)(unsigned int)pLocal6->n3D) + (long long)pLocal7 * (long long)nLocal8 / 500);
            }
            if (!pLocal6->n3C)
            {
                pLocal6->n18 |= 0x400;
            }
            else
            {
                pLocal6->n18 &= 0xFFFFFBFF;
            }
        }
        if (pLocal6->n38 & 4 && (long long)pLocal4 >= pLocal6->n40)
        {
            pLocal6->n38 &= 0xFFFFFFFB;
            pLocal6->n18 |= 8;
        }
        int nLocal10 = pLocal6->n38 & 1;
        if (pLocal6->n18 & 0x408)
        {
            continue;
        }
        if (nArg2 == ((pLocal6->n18 & 0x1C000) != 0))
        {
            continue;
        }
        int nLocal11 = 0;
        int nLocal13;
        void* pLocal12 = sub_0000000140716D00((unsigned int*)pLocal6->p20, &nLocal13, nLocal10);
        unsigned int nLocal14 = 0;
        int aLocal22[8];
        for (; nLocal14 < (unsigned int)nLocal13; ++nLocal14)
        {
            int nLocal15 = pLocal5->n04 + ((Object_1407170F0_3*)pLocal12)[nLocal14].n00 * 8;
            int nLocal16 = pLocal5->n08 + ((Object_1407170F0_3*)pLocal12)[nLocal14].n04 * 8;
            unsigned char nLocal19;
            unsigned char nLocal17;
            unsigned char nLocal18;
            unsigned char nLocal20;
            sub_0000000140469620(nLocal15, nLocal16, (Object_140469620_1*)(&nLocal17), (Object_140469620_3*)(&nLocal18), (Object_140469620_4*)(&nLocal19), (Object_140469620_5*)(&nLocal20));
            int nLocal21;
            if (nLocal17 > 0)
            {
                nLocal21 = nLocal17;
            }
            else
            {
                nLocal21 = 0;
            }
            nLocal17 = *(unsigned char*)((char*)&nLocal21 + 0);
            aLocal22[nLocal14] = nLocal17 | nLocal18 << 8 | nLocal19 << 16 | nLocal20 << 24;
        }
        unsigned char nLocal23 = pLocal6->n3C;
        int nLocal24;
        int nLocal25;
        if (nLocal3)
        {
            nLocal24 = pLocal5->n04;
            nLocal25 = pLocal5->n08;
        }
        else
        {
            nLocal24 = pLocal6->n00 - pArg3->n24 + pArg3->n04;
            nLocal25 = pLocal6->n04 - pArg3->n28 + pArg3->n08;
        }
        if (nLocal23 != 255)
        {
            nLocal11 = sub_000000014142B760(pLocal6->p20, nLocal24, nLocal25, aLocal22, nLocal2, nLocal23);
        }
        else
        {
            nLocal11 = sub_000000014142B650(pLocal6->p20, nLocal24, nLocal25, aLocal22, nLocal2);
        }
        if (nLocal11)
        {
            pLocal6->n18 |= 0x20000;
        }
    }
    sub_0000000140490D60(&nLocal1);
}
