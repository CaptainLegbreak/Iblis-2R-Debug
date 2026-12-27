// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_1409C3C80;
struct Object_140A2A820_1;
struct Object_140B3EEC0_1;
struct Object_140B42410;
struct Object_140B81D10;
struct Object_140B83330;
struct Object_140B83330_1;
struct Object_140B83740;
struct Object_140B42600;
struct Object_140B42600_1;
struct D2PresetRegionStrc;
struct Object_140B42600_3;
struct D2PresetFileStrc;
struct Object_140B42600_5;
struct Object_140B42600_6;
struct Object_140B42600_7;
struct Object_140B42600_8;
struct Object_140B42600_9;
struct Object_140B42600_10;
struct Object_140B42600_11;
struct Object_140B42600_12;
struct Object_140B42600_13;
struct D2ObjectsTxt;
struct Object_140B42600_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140B42600
{
    char _unk0x00[0x34];
    Object_140B42600_12 a34[33];
    char _unk0x1C0[0x8];
    void* p1C8;                         // 0x1C8
    char _unk0x1D0[0x14];
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                           // 0x1F8
    char _unk0x1FC[0x4];
    int n200;                           // 0x200
};
struct Object_140B42600_3
{
    int _unk0x00[15];
};
struct Object_140B42600_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
    Object_140B42600_3 a40[1];
};
struct D2PresetRegionStrc
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_140B42600_1* p08;            // 0x08
    D2PresetFileStrc* ptFile;           // 0x10
    int nX;                             // 0x18
    int nY;                             // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x40];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
};
struct D2PresetFileStrc
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_140B42600_5
{
    long long _unk0x00[5];
};
struct Object_140B42600_6
{
    long long _unk0x00[5];
};
struct Object_140B42600_7
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B42600_8
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    long long a28[4];
    long long a48[10];
    void* p98;                          // 0x98
};
struct Object_140B42600_9
{
    long long _unk0x00[128];
};
struct Object_140B42600_10
{
    long long _unk0x00[128];
};
struct Object_140B42600_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B42600_13
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct D2ObjectsTxt
{
    char _unk0x00[0x127];
    unsigned char nOperateFlags;        // 0x127
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void* sub_00000001409A9CD0(void*, void*);   // 0x00000001409A9CD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409C3C80(Object_1409C3C80*);   // 0x00000001409C3C80
void* sub_0000000140A2A820(unsigned char, Object_140A2A820_1*, int);   // 0x0000000140A2A820
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890
int sub_0000000140B39FB0(unsigned char, void*, unsigned char);   // 0x0000000140B39FB0
void sub_0000000140B3EEC0(unsigned char, Object_140B3EEC0_1*, void*);   // 0x0000000140B3EEC0
void sub_0000000140B41330(unsigned char, void*, void*);   // 0x0000000140B41330
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B42410(Object_140B42410*, int);   // 0x0000000140B42410
void* sub_0000000140B46E20(void*, void*);   // 0x0000000140B46E20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B47040(void*, void*);   // 0x0000000140B47040
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
void sub_0000000140B81D10(Object_140B81D10*, void*, int);   // 0x0000000140B81D10
void sub_0000000140B83330(Object_140B83330_1*, void*, Object_140B83330*, int, void*);   // 0x0000000140B83330
void sub_0000000140B83740(Object_140B83740*);   // 0x0000000140B83740
void* sub_0000000141A00380();   // 0x0000000141A00380
extern "C" void* memset(void*, int, unsigned long long);
extern "C" void exit(int);

// 0x0000000140B42600
void sub_0000000140B42600(unsigned char nArg1, Object_140B42600* pArg2, void* pArg3, void* pArg4, D2PresetRegionStrc* pArg5, unsigned char nArg6)
{
    void* pLocal1 = pArg2->p1C8;
    void* pLocal2 = sub_0000000140A2A820(nArg1, (Object_140A2A820_1*)pLocal1, pArg2->n1F8);
    unsigned int nLocal3 = 16;
    int nLocal4 = 0;
    nLocal4 = 0;
    for (; nLocal4 < 8; ++nLocal4)
    {
        if (((int*)pLocal2)[nLocal4] && sub_0000000140B39FB0(nArg1, pArg2, *(unsigned char*)((char*)&nLocal4 + 0)) == -1)
        {
            pArg4 = (void*)((long long)pArg4 | (unsigned long long)nLocal3);
        }
        nLocal3 <<= 1;
    }
    sub_0000000140B81D10((Object_140B81D10*)pArg3, pArg4, 0);
    int nLocal5 = pArg5->p08->n30;
    int nLocal6 = pArg5->p08->n34;
    int nLocal7 = 0;
    if (!nLocal5 && !nLocal6)
    {
        return;
    }
    if ((!pArg5->ptFile) == false)
    {
        sub_00000001409A7A00();
#line 2024 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRegion->ptFile == nullptr");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal8 = &pArg5->p08->a40[pArg5->n04];
    sub_0000000140B3EEC0(nArg1, (Object_140B3EEC0_1*)(&pArg5->ptFile), pLocal8);
    sub_0000000140B41330(nArg1, pArg5, &pArg2->n1E4);
#line 2032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    BC_VERIFY_TEXT(pArg5->ptFile->n14 == pArg5->n20, "ptRegion->ptFile->nSizeX == ptRegion->tCoords.nSizeTileX");
#line 2033 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    BC_VERIFY_TEXT(pArg5->ptFile->n18 == pArg5->n24, "ptRegion->ptFile->nSizeY == ptRegion->tCoords.nSizeTileY");
    if (nLocal6)
    {
        void* pLocal9 = sub_0000000141A00380();
        pArg5->p68 = sub_00000001409A9CD0(pLocal9, (void*)(long long)nLocal6);
        void* pLocal10 = sub_0000000141A00380();
        pArg5->p70 = sub_00000001409A9CD0(pLocal10, (void*)(long long)nLocal6);
        void* pLocal11 = sub_0000000141A00380();
        pArg5->p78 = sub_0000000140B47040(pLocal11, (void*)(long long)nLocal6);
        void* pLocal12 = sub_0000000141A00380();
        pArg5->p80 = sub_0000000140B46E20(pLocal12, (void*)(long long)nLocal6);
    }
    Object_140B42600_8* pLocal13 = (Object_140B42600_8*)pArg5->ptFile;
    Object_140B42600_5 tLocal14;
    sub_00000001409C3C80((Object_1409C3C80*)(&tLocal14));
    Object_140B42600_6 tLocal15;
    sub_00000001409C3C80((Object_1409C3C80*)(&tLocal15));
    Object_140B42600_7 tLocal16;
    memset(&tLocal16, 0, 16);
    tLocal16.n08 = pLocal13->n14 + 1;
    tLocal16.n0C = pLocal13->n18 + 1;
    nLocal4 = 0;
    for (; nLocal4 < pLocal13->n1C; ++nLocal4)
    {
        Object_140B42600_9 tLocal17;
        sub_0000000140B83330((Object_140B83330_1*)(&tLocal14), (void*)pLocal13->a28[nLocal4], (Object_140B83330*)(&tLocal16), pLocal13->n14 + 1, &tLocal17);
        Object_140B42600_10 tLocal18;
        sub_0000000140B83330((Object_140B83330_1*)(&tLocal15), (void*)pLocal13->a48[nLocal4], (Object_140B83330*)(&tLocal16), pLocal13->n14 + 1, &tLocal18);
        int nLocal19 = 0;
        for (; nLocal19 < pLocal13->n18; ++nLocal19)
        {
            int nLocal20 = 0;
            for (; nLocal20 < pLocal13->n14; ++nLocal20)
            {
                void* pLocal21 = sub_0000000140B818B0(&tLocal14, nLocal20, nLocal19);
                void* pLocal22 = pLocal21;
                void* pLocal23 = sub_0000000140B818B0(&tLocal15, nLocal20, nLocal19);
                void* pLocal24 = pLocal23;
                int nLocal25 = (int)((unsigned long long)((long long)pLocal24 & 0x3F00000) >> 20);
                int nLocal26 = (int)((unsigned long long)((long long)pLocal24 & 0xFF00) >> 8);
                int nLocal27 = (int)((long long)pLocal24 & 0xFFFFFFFF80000000ULL);
                if (pLocal22 == (void*)11 || pLocal22 == (void*)10)
                {
                    if (nLocal5 && nLocal25 >= 0 && nLocal25 <= 7 && (!nLocal26 || nLocal26 == 4 || nLocal27))
                    {
                        int nLocal28 = nArg6 ? 0 : nLocal20 / 8;
                        int nLocal29 = nArg6 ? 0 : nLocal19 / 8;
                        sub_0000000140B815D0(pArg3, nLocal28, nLocal29, (void*)(1ULL << nLocal25 + 4), 0);
                    }
                    if (nLocal6 && nLocal25 >= 8 && nLocal25 <= 29)
                    {
                        int nLocal30 = 0;
                        for (; nLocal30 < nLocal7; ++nLocal30)
                        {
                            if (((int*)pArg5->p68)[nLocal30] == nLocal25)
                            {
                                if ((((int*)pArg5->p70)[nLocal30] == nLocal26) == false)
                                {
                                    sub_00000001409A7A00();
#line 2102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                                    D2_ASSERT_FAIL("ptRegion->pnPopStyle[jj] == nSequence");
                                    sub_00000001409AC000();
                                    exit(-1);
                                }
                                ((Object_140B42600_11*)pArg5->p80)[nLocal30].n08 = nLocal20;
                                ((Object_140B42600_11*)pArg5->p80)[nLocal30].n0C = nLocal19;
                                break;
                            }
                        }
                        if (nLocal30 == nLocal7)
                        {
                            if ((nLocal7 < nLocal6) == false)
                            {
                                sub_00000001409A7A00();
#line 2113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                                D2_ASSERT_FAIL("nPopsFound < nPops");
                                sub_00000001409AC000();
                                exit(-1);
                            }
                            ((int*)pArg5->p68)[nLocal7] = nLocal25;
                            ((int*)pArg5->p70)[nLocal7] = nLocal26;
                            ((Object_140B42600_11*)pArg5->p80)[nLocal7].n00 = nLocal20;
                            ((Object_140B42600_11*)pArg5->p80)[nLocal7].n04 = nLocal19;
                            ++nLocal7;
                        }
                    }
                    if (nLocal5 && nLocal25 >= 30 && nLocal25 <= 33)
                    {
                        if ((pArg2->n200 < 32) == false)
                        {
                            sub_00000001409A7A00();
#line 2128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                            D2_ASSERT_FAIL("ptDrlgLevel->nPositions < MAX_DRLG_POSITIONS");
                            sub_00000001409AC000();
                            exit(-1);
                        }
                        pArg2->a34[pArg2->n200].n00 = nLocal20 + pArg5->nX;
                        pArg2->a34[pArg2->n200].n04 = nLocal19 + pArg5->nY;
                        switch (nLocal25)
                        {
                        case 30:
                            pArg2->a34[pArg2->n200].n08 = nLocal26;
                            break;
                        case 31:
                            pArg2->a34[pArg2->n200].n08 = nLocal26 + 5;
                            break;
                        case 32:
                            pArg2->a34[pArg2->n200].n08 = 10;
                            break;
                        case 33:
                            pArg2->a34[pArg2->n200].n08 = 11;
                            break;
                        case 34:
                            pArg2->a34[pArg2->n200].n08 = 12;
                        }
                        ++pArg2->n200;
                    }
                }
            }
        }
        sub_0000000140B83740((Object_140B83740*)(&tLocal15));
        sub_0000000140B83740((Object_140B83740*)(&tLocal14));
    }
    if (nLocal6)
    {
        if ((nLocal7 <= nLocal6) == false)
        {
            sub_00000001409A7A00();
#line 2154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
            D2_ASSERT_FAIL("nPopsFound <= nPops");
            sub_00000001409AC000();
            exit(-1);
        }
        sub_0000000140B42410((Object_140B42410*)pArg5, nLocal7);
    }
    if (nLocal5)
    {
        Object_140B42600_13* pLocal31 = (Object_140B42600_13*)pLocal13->p98;
        while (pLocal31)
        {
            if (pLocal31->n20 == 2 && pLocal31->n04 < DataTablesGetNumObjects(nArg1))
            {
                D2ObjectsTxt* pLocal32 = (D2ObjectsTxt*)sub_0000000140A82780(nArg1, pLocal31->n04);
                if (pLocal32->nOperateFlags & 64)
                {
                    int nLocal33 = nArg6 ? 0 : pLocal31->n08 / 5 / 8;
                    int nLocal34 = nArg6 ? 0 : pLocal31->n24 / 5 / 8;
                    sub_0000000140B815D0(pArg3, nLocal33, nLocal34, (void*)196608, 0);
                }
            }
            pLocal31 = (Object_140B42600_13*)pLocal31->p10;
        }
    }
}
