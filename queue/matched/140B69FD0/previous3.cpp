// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct D2DrlgStrc;
struct Object_140B69E40;
struct Object_140B69E40_1;
struct Object_140B69F70;
struct Object_140B69F70_1;
struct Object_140B69FD0;
struct Object_140B69FD0_1;
struct Object_140B69FD0_2;
struct Object_140B69FD0_3;
struct Object_140B69FD0_4;
struct Object_140B69FD0_5;
struct Object_140B69FD0_6;
struct Object_140B69FD0_7;
struct Object_140B69FD0_8;
struct Object_140B69FD0_9;
struct Object_140B69FD0_10;
struct Object_140B69FD0_11;
struct Object_140B69FD0
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x19C];
    void* p1C8;                         // 0x1C8
};
struct Object_140B69FD0_1
{
    char _unk0x00[0xC];
    int a0C[3];
    int a18[1];
};
struct Object_140B69FD0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x84F];
    unsigned char n850;                 // 0x850
};
struct Object_140B69FD0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
};
struct Object_140B69FD0_3
{
    Object_140B69FD0_4 a00[3];
};
struct Object_140B69FD0_5
{
    char _unk0x00[0x20];
    long long a20[1];
};
struct Object_140B69FD0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140B69FD0_7
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140B69FD0_8
{
    char _unk0x00[0x20];
    long long a20[1];
};
struct Object_140B69FD0_9
{
    long long _unk0x00[2];
};
struct Object_140B69FD0_10
{
    void* _unk0x00[10];
};
struct Object_140B69FD0_11
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x1AB];
    int n1D0;                           // 0x1D0
    char _unk0x1D4[0x4];
    void* p1D8;                         // 0x1D8
};

extern char g_0000000145CFD110[];   // 0x0000000145CFD110
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_000000014046CB00(void*, unsigned long long);   // 0x000000014046CB00
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs all eight bytes of the result are used here
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_00000001409A68D0(unsigned char, D2DrlgStrc*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A9BA0(void*, void*);   // 0x00000001409A9BA0
int* sub_00000001409A9CD0(char const*, unsigned long long);   // 0x00000001409A9CD0
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380
void sub_0000000140B69E40(Object_140B69E40_1*, Object_140B69E40*, int, int, int);   // 0x0000000140B69E40
int sub_0000000140B69F70(Object_140B69F70*, Object_140B69F70_1*);   // 0x0000000140B69F70
void* sub_0000000141A00380();   // 0x0000000141A00380
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

extern Object_140B69FD0_9 g_0000000145CFCFD0[];   // 0x0000000145CFCFD0

// 0x0000000140B69FD0
void* DRLG_GenerateJungles(unsigned char nArg1, Object_140B69FD0* pArg2)
{
    Object_140B69FD0_1* pLocal1 = (Object_140B69FD0_1*)sub_00000001409AF830(nArg1, 76);
    int nLocal2 = 32;
    int nLocal3 = 3;
    int nLocal4 = 1;
    Object_140B69FD0_2* pLocal5 = (Object_140B69FD0_2*)pArg2->p1C8;
    int nLocal6 = pLocal1->a0C[(unsigned int)pLocal5->n850];
    int nLocal7 = pLocal1->a18[(unsigned int)pLocal5->n850];
    int nLocal8 = nLocal6 / 32;
    int nLocal9 = nLocal7 / 32;
    int nLocal10 = pArg2->n24;
    int nLocal11 = pArg2->n28 - nLocal7;
    int nLocal12 = pArg2->n24 + nLocal6;
    int nLocal13 = pArg2->n28;
    int nLocal14 = 0;
    int nLocal15 = 0;
    Object_140B69FD0_3 tLocal16;
    memset(&tLocal16, 0, 240);
    sub_0000000140B69E40((Object_140B69E40_1*)(&pArg2->n24), (Object_140B69E40*)(&tLocal16.a00[0]), 0, nLocal6, nLocal7);
    while (nLocal4 < 3)
    {
        int nLocal17 = sub_0000000140491100(&pLocal5->n00, nLocal4);
        int nLocal18 = sub_0000000140491090((D2SeedStrc*)(&pLocal5->n00), 5);
        sub_0000000140B69E40((Object_140B69E40_1*)(&tLocal16.a00[nLocal17]), (Object_140B69E40*)(&tLocal16.a00[nLocal4]), nLocal18, nLocal6, nLocal7);
        nLocal14 = 0;
        for (; nLocal14 < nLocal4; ++nLocal14)
        {
            if (!sub_0000000140A2B380(&tLocal16.a00[nLocal14], &tLocal16.a00[nLocal4], 0))
            {
                break;
            }
        }
        if (nLocal14 >= nLocal4)
        {
            ((Object_140B69FD0_5*)(&tLocal16.a00[nLocal17]))->a20[tLocal16.a00[nLocal17].n14] = (long long)(&tLocal16.a00[nLocal4]);
            tLocal16.a00[nLocal4].p18 = &tLocal16.a00[nLocal17];
            ++tLocal16.a00[nLocal17].n14;
#line 2135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
            BC_VERIFY_TEXT(tLocal16.a00[nLocal17].n14 <= 3, "ptJungle[nBaseOn].nBranch <= JUNGLE_MAX_ATTACH");
            Object_140B69FD0_6* pLocal19;
            if (nLocal10 > *(int*)((char*)(pLocal19 = (Object_140B69FD0_6*)(&tLocal16.a00[nLocal4])) + 0))
            {
                nLocal10 = pLocal19->n00;
            }
            if (nLocal11 > pLocal19->n04)
            {
                nLocal11 = pLocal19->n04;
            }
            if (nLocal12 < pLocal19->n00 + pLocal19->n08)
            {
                nLocal12 = pLocal19->n00 + pLocal19->n08;
            }
            ++nLocal4;
        }
    }
#line 2159 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    BC_VERIFY_TEXT(!((nLocal12 - nLocal10) % 32), "(nMaxX - nMinX) % nPreset == 0");
#line 2160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    BC_VERIFY_TEXT(!((nLocal13 - nLocal11) % 32), "(nMaxY - nMinY) % nPreset == 0");
    int nLocal20 = 0;
    int nLocal21 = 0;
    int nLocal22 = (nLocal12 - nLocal10) / 32 + 2;
    int nLocal23 = (nLocal13 - nLocal11) / 32 + 2;
    void* pLocal24 = sub_0000000141A00380();
    void* pLocal25 = sub_00000001409A9CD0((char const*)pLocal24, (long long)(nLocal22 * nLocal23));
    void* pLocal26 = sub_0000000141A00380();
    void* pLocal27 = sub_00000001409A9CD0((char const*)pLocal26, (long long)(nLocal22 * nLocal23));
    void* pLocal28 = sub_0000000141A00380();
    void* pLocal29 = sub_00000001409A9CD0((char const*)pLocal28, (long long)(nLocal22 * nLocal23));
    void* pLocal30 = sub_0000000141A00380();
    void* pLocal31 = sub_00000001409A9CD0((char const*)pLocal30, (long long)(nLocal22 * nLocal23));
    int nLocal32 = 100;
L_B6A57D:;
    sub_000000014046CB00(pLocal25, (long long)(nLocal22 * nLocal23));
    sub_000000014046CB00(pLocal27, (long long)(nLocal22 * nLocal23));
    sub_000000014046CB00(pLocal29, (long long)(nLocal22 * nLocal23));
    sub_000000014046CB00(pLocal31, (long long)(nLocal22 * nLocal23));
    nLocal14 = 0;
    for (; nLocal14 < 3; ++nLocal14)
    {
        int nLocal33 = (tLocal16.a00[nLocal14].n00 - nLocal10) / 32 + 1;
        int nLocal34 = (tLocal16.a00[nLocal14].n04 - nLocal11) / 32 + 1;
        int nLocal35 = 1;
        tLocal16.a00[nLocal14].n38 = nLocal33;
        tLocal16.a00[nLocal14].n3C = nLocal34;
        void* pLocal36 = sub_0000000141A00380();
        tLocal16.a00[nLocal14].p40 = sub_00000001409A9CD0((char const*)pLocal36, (long long)(nLocal8 * nLocal9));
        if (!nLocal14)
        {
            nLocal35 = (int)(long long)sub_0000000140490FC0(&pLocal5->n00, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp", 0x898);
        }
        else
        {
            nLocal35 = tLocal16.a00[nLocal14].n10 % 2 == 1;
        }
L_B6A736:;
        nLocal21 = 0;
        for (; nLocal21 < nLocal9; ++nLocal21)
        {
            nLocal20 = 0;
            for (; nLocal20 < nLocal8; ++nLocal20)
            {
                ((int*)((int*)pLocal25 + (nLocal33 + nLocal20)))[nLocal22 * (nLocal34 + nLocal21)] = nLocal14 + 1;
                ((int*)((int*)pLocal27 + (nLocal33 + nLocal20)))[nLocal22 * (nLocal34 + nLocal21)] = 0;
                ((int*)((int*)pLocal29 + (nLocal33 + nLocal20)))[nLocal22 * (nLocal34 + nLocal21)] = 0;
                ((int*)((int*)pLocal31 + (nLocal33 + nLocal20)))[nLocal22 * (nLocal34 + nLocal21)] = 0;
            }
        }
        nLocal20 = nLocal33 + nLocal35;
        nLocal21 = nLocal34 + nLocal9 - 1;
        nLocal4 = 0;
        if (nLocal14)
        {
            ((int*)((int*)pLocal29 + nLocal20))[nLocal22 * nLocal21] = 1;
            ((int*)((int*)pLocal29 + (nLocal20 + (nLocal35 ? -1 : 1))))[nLocal22 * nLocal21] = 2;
        }
        nLocal15 = 0;
        for (; nLocal15 < tLocal16.a00[nLocal14].n14; ++nLocal15)
        {
            switch (((Object_140B69FD0_7*)((Object_140B69FD0_8*)(&tLocal16.a00[nLocal14]))->a20[nLocal15])->n10)
            {
            case 0:
                ((int*)((int*)pLocal29 + nLocal33))[nLocal22 * nLocal34] = 1;
                break;
            case 1:
                ((int*)((int*)pLocal29 + nLocal33))[nLocal22 * (nLocal34 + 3)] = 1;
                break;
            case 2:
                ((int*)((int*)pLocal29 + (nLocal33 + 1)))[nLocal22 * (nLocal34 + 3)] = 1;
                break;
            case 3:
                ((int*)((int*)pLocal29 + nLocal33))[nLocal22 * (nLocal34 + 1)] = 1;
                break;
            case 4:
                ((int*)((int*)pLocal29 + (nLocal33 + 1)))[nLocal22 * (nLocal34 + 1)] = 1;
            }
        }
        int nLocal37 = nLocal14 != 0;
        int nLocal38 = 0;
        while (nLocal21 >= nLocal34)
        {
            int nLocal39 = (nLocal14 + 1) * 100 + nLocal4;
            ++nLocal4;
            ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * nLocal21] = nLocal39;
            if (!nLocal38 || nLocal21 == nLocal34 || sub_0000000140491090((D2SeedStrc*)(&pLocal5->n00), 3))
            {
                ++nLocal38;
                if (nLocal38 >= 2 && nLocal21 > 1 && !((int*)((int*)pLocal29 + (nLocal20 + (nLocal35 ? -1 : 1))))[nLocal22 * nLocal21])
                {
                    ((int*)((int*)pLocal29 + (nLocal20 + (nLocal35 ? -1 : 1))))[nLocal22 * nLocal21] = 2;
                    ++nLocal37;
                }
                --nLocal21;
            }
            else
            {
                nLocal38 = 0;
                if (nLocal35)
                {
                    nLocal35 = 0;
                    --nLocal20;
                }
                else
                {
                    nLocal35 = 1;
                    ++nLocal20;
                }
            }
        }
        if (nLocal37 < 2)
        {
            goto L_B6A736;
        }
        while (nLocal37 > 3)
        {
            int nLocal40 = sub_0000000140491100(&pLocal5->n00, nLocal37);
            int nLocal41 = 0;
            int nLocal42 = 0;
            nLocal21 = 0;
            for (; nLocal21 < nLocal9 && !nLocal42; ++nLocal21)
            {
                nLocal20 = 0;
                for (; nLocal20 < nLocal8 && !nLocal42; ++nLocal20)
                {
                    if (((int*)((int*)pLocal29 + (nLocal33 + nLocal20)))[nLocal22 * (nLocal34 + nLocal21)] == 2)
                    {
                        if (nLocal40 == nLocal41)
                        {
                            ((int*)((int*)pLocal29 + (nLocal33 + nLocal20)))[nLocal22 * (nLocal34 + nLocal21)] = 0;
                            nLocal42 = 1;
                            --nLocal37;
                        }
                        ++nLocal41;
                    }
                }
            }
        }
    }
    nLocal21 = 0;
    for (; nLocal21 < nLocal23; ++nLocal21)
    {
        nLocal20 = 0;
        for (; nLocal20 < nLocal22; ++nLocal20)
        {
            int nLocal43 = ((int*)((int*)pLocal25 + nLocal20))[nLocal22 * nLocal21];
            int nLocal44 = 0x7FFFFFFF;
            int nLocal45 = 0;
            if (((int*)((int*)pLocal29 + nLocal20))[nLocal22 * nLocal21] == 1)
            {
                if (((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 - 1)] && ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 - 1)] < nLocal44 && ((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 - 1)] == nLocal43)
                {
                    nLocal45 = 8;
                    nLocal44 = ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 - 1)];
                }
                if (((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 + 1)] && ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 + 1)] < nLocal44 && ((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 + 1)] == nLocal43)
                {
                    nLocal45 = 4;
                    nLocal44 = ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 + 1)];
                }
                if (((int*)((int*)pLocal27 + (nLocal20 + 1)))[nLocal22 * nLocal21] && ((int*)((int*)pLocal27 + (nLocal20 + 1)))[nLocal22 * nLocal21] < nLocal44 && ((int*)((int*)pLocal25 + (nLocal20 + 1)))[nLocal22 * nLocal21] == nLocal43)
                {
                    nLocal45 = 2;
                    nLocal44 = ((int*)((int*)pLocal27 + (nLocal20 + 1)))[nLocal22 * nLocal21];
                }
                if (((int*)((int*)pLocal27 + (nLocal20 - 1)))[nLocal22 * nLocal21] && ((int*)((int*)pLocal27 + (nLocal20 - 1)))[nLocal22 * nLocal21] < nLocal44 && ((int*)((int*)pLocal25 + (nLocal20 - 1)))[nLocal22 * nLocal21] == nLocal43)
                {
                    nLocal45 = 1;
                    nLocal44 = ((int*)((int*)pLocal27 + (nLocal20 - 1)))[nLocal22 * nLocal21];
                }
                if (nLocal45 & 8)
                {
                    ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 - 1)] |= 4;
                }
                if (nLocal45 & 4)
                {
                    ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 + 1)] |= 8;
                }
                if (nLocal45 & 2)
                {
                    ((int*)((int*)pLocal31 + (nLocal20 + 1)))[nLocal22 * nLocal21] |= 1;
                }
                if (nLocal45 & 1)
                {
                    ((int*)((int*)pLocal31 + (nLocal20 - 1)))[nLocal22 * nLocal21] |= 2;
                }
                if (((int*)((int*)pLocal29 + nLocal20))[nLocal22 * (nLocal21 - 1)] == 1 && ((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 - 1)] != nLocal43)
                {
                    nLocal45 |= 8;
                }
                if (((int*)((int*)pLocal29 + nLocal20))[nLocal22 * (nLocal21 + 1)] == 1 && ((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 + 1)] != nLocal43)
                {
                    nLocal45 |= 4;
                }
                if (((int*)((int*)pLocal29 + (nLocal20 + 1)))[nLocal22 * nLocal21] == 1 && ((int*)((int*)pLocal25 + (nLocal20 + 1)))[nLocal22 * nLocal21] != nLocal43)
                {
                    nLocal45 |= 2;
                }
                if (((int*)((int*)pLocal29 + (nLocal20 - 1)))[nLocal22 * nLocal21] == 1 && ((int*)((int*)pLocal25 + (nLocal20 - 1)))[nLocal22 * nLocal21] != nLocal43)
                {
                    nLocal45 |= 1;
                }
            }
            if (((int*)((int*)pLocal27 + nLocal20))[nLocal22 * nLocal21])
            {
                if (sub_000000014041DF40(((int*)((int*)pLocal27 + nLocal20))[nLocal22 * nLocal21] - ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 - 1)]) == 1)
                {
                    nLocal45 |= 8;
                }
                if (sub_000000014041DF40(((int*)((int*)pLocal27 + nLocal20))[nLocal22 * nLocal21] - ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 + 1)]) == 1)
                {
                    nLocal45 |= 4;
                }
                if (sub_000000014041DF40(((int*)((int*)pLocal27 + nLocal20))[nLocal22 * nLocal21] - ((int*)((int*)pLocal27 + (nLocal20 + 1)))[nLocal22 * nLocal21]) == 1)
                {
                    nLocal45 |= 2;
                }
                if (sub_000000014041DF40(((int*)((int*)pLocal27 + nLocal20))[nLocal22 * nLocal21] - ((int*)((int*)pLocal27 + (nLocal20 - 1)))[nLocal22 * nLocal21]) == 1)
                {
                    nLocal45 |= 1;
                }
            }
            ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * nLocal21] |= nLocal45;
        }
    }
    nLocal21 = 0;
    for (; nLocal21 < nLocal23; ++nLocal21)
    {
        nLocal20 = 0;
        for (; nLocal20 < nLocal22; ++nLocal20)
        {
            int nLocal46 = ((int*)((int*)pLocal25 + nLocal20))[nLocal22 * nLocal21];
            int nLocal47 = ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * nLocal21];
            int nLocal48 = (int)(long long)sub_0000000140490FC0(&pLocal5->n00, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp", 0x98A);
            int nLocal49 = 1;
            int nLocal50 = !nLocal47;
            if (((int*)((int*)pLocal29 + nLocal20))[nLocal22 * nLocal21] == 2)
            {
                nLocal14 = 0;
                nLocal49 = 1;
                for (; nLocal14 < 4 && nLocal49; ++nLocal14)
                {
                    switch ((nLocal14 + nLocal48) % 4)
                    {
                    case 0:
                    {
                        if (((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 - 1)] == nLocal46 && ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 - 1)] && ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 - 1)] < 15)
                        {
                            nLocal47 |= 128;
                            nLocal49 = 0;
                        }
                        break;
                    }
                    case 1:
                    {
                        if (((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 + 1)] == nLocal46 && ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 + 1)] && ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 + 1)] < 15)
                        {
                            nLocal47 |= 64;
                            nLocal49 = 0;
                        }
                        break;
                    }
                    case 2:
                    {
                        if (((int*)((int*)pLocal25 + (nLocal20 + 1)))[nLocal22 * nLocal21] == nLocal46 && ((int*)((int*)pLocal31 + (nLocal20 + 1)))[nLocal22 * nLocal21] && ((int*)((int*)pLocal31 + (nLocal20 + 1)))[nLocal22 * nLocal21] < 15)
                        {
                            nLocal47 |= 32;
                            nLocal49 = 0;
                        }
                        break;
                    }
                    case 3:
                    {
                        if (((int*)((int*)pLocal25 + (nLocal20 - 1)))[nLocal22 * nLocal21] == nLocal46 && ((int*)((int*)pLocal31 + (nLocal20 - 1)))[nLocal22 * nLocal21] && ((int*)((int*)pLocal31 + (nLocal20 - 1)))[nLocal22 * nLocal21] < 15)
                        {
                            nLocal47 |= 16;
                            nLocal49 = 0;
                        }
                    }
                    }
                }
                if (!nLocal47)
                {
                    goto L_B6A57D;
                }
                if (nLocal50)
                {
                    nLocal14 = 0;
                    nLocal49 = 1;
                    for (; nLocal14 < 4 && nLocal49; ++nLocal14)
                    {
                        switch ((nLocal14 + nLocal48) % 4)
                        {
                        case 0:
                        {
                            if (((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 - 1)] != nLocal46 && ((int*)((int*)pLocal29 + nLocal20))[nLocal22 * (nLocal21 - 1)] == 2)
                            {
                                nLocal47 |= 128;
                                nLocal49 = 0;
                            }
                            break;
                        }
                        case 1:
                        {
                            if (((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 + 1)] != nLocal46 && ((int*)((int*)pLocal29 + nLocal20))[nLocal22 * (nLocal21 + 1)] == 2)
                            {
                                nLocal47 |= 64;
                                nLocal49 = 0;
                            }
                            break;
                        }
                        case 2:
                        {
                            if (((int*)((int*)pLocal25 + (nLocal20 + 1)))[nLocal22 * nLocal21] != nLocal46 && ((int*)((int*)pLocal29 + (nLocal20 + 1)))[nLocal22 * nLocal21] == 2)
                            {
                                nLocal47 |= 32;
                                nLocal49 = 0;
                            }
                            break;
                        }
                        case 3:
                        {
                            if (((int*)((int*)pLocal25 + (nLocal20 - 1)))[nLocal22 * nLocal21] != nLocal46 && ((int*)((int*)pLocal29 + (nLocal20 - 1)))[nLocal22 * nLocal21] == 2)
                            {
                                nLocal47 |= 16;
                                nLocal49 = 0;
                            }
                        }
                        }
                    }
                    nLocal49 = (int)(long long)sub_0000000140490FC0(&pLocal5->n00, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp", 0x9E8) && nLocal49;
                    nLocal48 = (int)(long long)sub_0000000140490FC0(&pLocal5->n00, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp", 0x9E9);
                    nLocal14 = 0;
                    for (; nLocal14 < 4 && nLocal49; ++nLocal14)
                    {
                        switch ((nLocal14 + nLocal48) % 4)
                        {
                        case 0:
                        {
                            if (((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 - 1)] && ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 - 1)] < 15 && !(nLocal47 & 128))
                            {
                                nLocal47 |= 128;
                                nLocal49 = 0;
                            }
                            break;
                        }
                        case 1:
                        {
                            if (((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 + 1)] && ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 + 1)] < 15 && !(nLocal47 & 64))
                            {
                                nLocal47 |= 64;
                                nLocal49 = 0;
                            }
                            break;
                        }
                        case 2:
                        {
                            if (((int*)((int*)pLocal31 + (nLocal20 + 1)))[nLocal22 * nLocal21] && ((int*)((int*)pLocal31 + (nLocal20 + 1)))[nLocal22 * nLocal21] < 15 && !(nLocal47 & 32))
                            {
                                nLocal47 |= 32;
                                nLocal49 = 0;
                            }
                            break;
                        }
                        case 3:
                        {
                            if (((int*)((int*)pLocal31 + (nLocal20 - 1)))[nLocal22 * nLocal21] && ((int*)((int*)pLocal31 + (nLocal20 - 1)))[nLocal22 * nLocal21] < 15 && !(nLocal47 & 16))
                            {
                                nLocal47 |= 16;
                                nLocal49 = 0;
                            }
                        }
                        }
                    }
                }
                if (nLocal47 & 128)
                {
                    ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 - 1)] |= 64;
                }
                if (nLocal47 & 64)
                {
                    ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 + 1)] |= 128;
                }
                if (nLocal47 & 32)
                {
                    ((int*)((int*)pLocal31 + (nLocal20 + 1)))[nLocal22 * nLocal21] |= 16;
                }
                if (nLocal47 & 16)
                {
                    ((int*)((int*)pLocal31 + (nLocal20 - 1)))[nLocal22 * nLocal21] |= 32;
                }
                ((int*)((int*)pLocal29 + nLocal20))[nLocal22 * nLocal21] = 0;
            }
            ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * nLocal21] |= nLocal47;
        }
    }
    nLocal21 = 0;
    for (; nLocal21 < nLocal23; ++nLocal21)
    {
        nLocal20 = 0;
        for (; nLocal20 < nLocal22; ++nLocal20)
        {
            int nLocal51 = ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * nLocal21];
            int nLocal52 = nLocal51 % 16;
            if (nLocal52)
            {
                if (nLocal51 >= 16)
                {
                    if (nLocal51 & 16)
                    {
                        nLocal52 = ((int*)(g_0000000145CFCFD0 + (nLocal52 - 1)))[0];
                    }
                    if (nLocal51 & 32)
                    {
                        nLocal52 = ((int*)(g_0000000145CFCFD0 + (nLocal52 - 1)))[1];
                    }
                    if (nLocal51 & 64)
                    {
                        nLocal52 = ((int*)(g_0000000145CFCFD0 + (nLocal52 - 1)))[2];
                    }
                    if (nLocal51 & 128)
                    {
                        nLocal52 = ((int*)(g_0000000145CFCFD0 + (nLocal52 - 1)))[3];
                    }
#line 2669 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
                    BC_VERIFY_TEXT(nLocal52, "nPDef != PRESET_DEF_NONE");
                }
                else
                {
                    nLocal52 += 529;
                }
                ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * nLocal21] = nLocal52;
            }
            else
            {
                if (nLocal51 >= 16)
                {
                    nLocal52 = ((int*)g_0000000145CFD110)[(nLocal51 >> 4) - 1];
#line 2687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
                    BC_VERIFY_TEXT(nLocal52, "nPDef != PRESET_DEF_NONE");
                }
                ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * nLocal21] = nLocal52;
            }
        }
    }
    nLocal14 = 0;
    for (; nLocal14 < 3; ++nLocal14)
    {
        nLocal15 = 0;
        nLocal21 = 0;
        for (; nLocal21 < nLocal9; ++nLocal21)
        {
            nLocal20 = 0;
            for (; nLocal20 < nLocal8; ++nLocal20)
            {
                ((int*)tLocal16.a00[nLocal14].p40)[nLocal15] = ((int*)((int*)pLocal31 + (tLocal16.a00[nLocal14].n38 + nLocal20)))[nLocal22 * (tLocal16.a00[nLocal14].n3C + nLocal21)];
                if (((int*)tLocal16.a00[nLocal14].p40)[nLocal15] > 574)
                {
                    ++tLocal16.a00[nLocal14].n48;
                }
                ++nLocal15;
            }
        }
    }
    int nLocal53 = 1;
    while (nLocal53)
    {
        nLocal53 = 0;
        nLocal14 = 1;
        for (; nLocal14 < 3; ++nLocal14)
        {
            if (sub_0000000140B69F70((Object_140B69F70*)(&tLocal16.a00[nLocal14]), (Object_140B69F70_1*)(&tLocal16.a00[nLocal14 - 1])))
            {
                Object_140B69FD0_10 tLocal54;
                memcpy(&tLocal54, &tLocal16.a00[nLocal14], 80);
                memcpy(&tLocal16.a00[nLocal14], &tLocal16.a00[nLocal14 - 1], 80);
                memcpy(&tLocal16.a00[nLocal14 - 1], &tLocal54, 80);
                nLocal53 = 1;
            }
        }
    }
    Object_140B69FD0_11* pLocal55 = 0;
    nLocal14 = 0;
    for (; nLocal14 < 3; ++nLocal14)
    {
        pLocal55 = (Object_140B69FD0_11*)sub_00000001409A68D0(nArg1, (D2DrlgStrc*)pLocal5, nLocal14 + 76);
        pLocal55->p1D8 = tLocal16.a00[nLocal14].p40;
        pLocal55->n1D0 = tLocal16.a00[nLocal14].n48;
        memcpy(&pLocal55->n24, &tLocal16.a00[nLocal14], 16);
    }
    void* pLocal56 = sub_0000000141A00380();
    sub_00000001409A9BA0(pLocal56, pLocal25);
    void* pLocal57 = sub_0000000141A00380();
    sub_00000001409A9BA0(pLocal57, pLocal27);
    void* pLocal58 = sub_0000000141A00380();
    sub_00000001409A9BA0(pLocal58, pLocal29);
    void* pLocal59 = sub_0000000141A00380();
    sub_00000001409A9BA0(pLocal59, pLocal31);
    return pLocal55;
}
