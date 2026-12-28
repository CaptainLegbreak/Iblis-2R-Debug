// Source/D2Client/UI/showitems.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 19 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/UIPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Class_143FC2D40;
struct Object_140357670_1;
struct Object_140357670_2;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E610;
struct Object_1406427E0;
struct Object_140728670;
struct Object_14090BA80;
struct Object_1437ABD90;
struct Object_143FBF9C0;
struct Object_143FC0030;
struct Object_143FC0030_10;
struct Object_143FC0030_11;
struct Object_143FC0030_12;
struct Object_143FC0030_13;
struct Object_143FC0030_14;
struct Object_143FC0030_15;
struct Object_143FC0030_16;
struct Object_143FC0030_1;
struct Object_143FC0030_2;
struct Object_143FC0030_3;
struct Object_143FC0030_4;
struct Object_143FC0030_5;
struct Object_143FC0030_6;
struct Object_143FC0030_7;
struct Object_143FC0030_8;
struct Object_143FC11A0;
struct Object_143FC11A0_1;
struct Object_143FC17B0;
struct Object_143FC17B0_1;
struct Object_143FC1A50;
struct Object_143FC1C30;
struct Object_143FC1E10;
struct Object_143FC1E70;
struct Object_143FC1F80;
struct Object_143FC1F80_1;
struct Object_143FC21E0;
struct Object_143FC21E0_1;
struct Object_143FC2330;
struct Object_143FC2330_1;
struct Object_143FC2540;
struct Object_143FC2640;
struct Object_143FC2640_1;
struct Object_143FC2710;
struct Object_143FC2710_1;
struct Object_143FC2710_2;
struct Object_143FC2900;
struct Object_143FC2900_1;
struct Object_143FC29D0;
struct Object_143FC2A70;
struct Object_143FC2AB0;
struct Object_143FC2AB0_1;
struct Object_143FC2D40_1;
struct Object_143FC2D80;
struct Object_143FC3980;


struct Class_143FC2D40
{
    Object_143FC0030_2 sub_0000000143FC2D40();   // 0x0000000143FC2D40
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct Object_143FC0030
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2897];
    unsigned char n2898;                // 0x2898
    char _unk0x2899[0x117];
    unsigned char n29B0;                // 0x29B0
};
struct Object_143FC0030_1
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0xAB];
};
struct Object_143FC0030_10
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_143FC0030_11
{
    long long _unk0x00[2];
};
struct Object_143FC0030_12
{
    void* p00;                          // 0x00
};
struct Object_143FC0030_13
{
    unsigned char n00;                  // 0x00
};
struct Object_143FC0030_14
{
    long long _unk0x00[2];
};
struct Object_143FC0030_15
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x10];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x93];
    int nB8;                            // 0xB8
};
struct Object_143FC0030_16
{
    void* _unk0x00[2];
};
struct Object_143FC0030_2
{
    Object_143FC0030_2() = default;
    Object_143FC0030_2(int, int, int);
    long long _unk0x00[20];
};
struct Object_143FC0030_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    char _unk0x14[0x10];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x93];
    int nB8;                            // 0xB8
};
struct Object_143FC0030_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143FC0030_5
{
    int _unk0x00[81];
};
struct Object_143FC0030_6
{
    long long _unk0x00[12];
};
struct Object_143FC0030_7
{
    char _unk0x00[0x144];
};
struct Object_143FC0030_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x133];
};
struct Object_143FC11A0
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_143FC11A0_1
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_143FC17B0
{
    char _unk0x00[0x144];
};
struct Object_143FC17B0_1
{
    char _unk0x00[0x144];
};
struct Object_143FC1A50
{
    char _unk0x00[0x144];
};
struct Object_143FC1C30
{
    char _unk0x00[0x144];
};
struct Object_143FC1E10
{
    char _unk0x00[0x144];
};
struct Object_143FC1E70
{
    char _unk0x00[0x144];
};
struct Object_143FC1F80
{
    int _unk0x00[81];
};
struct Object_143FC1F80_1
{
    int _unk0x00[81];
};
struct Object_143FC21E0
{
    char _unk0x00[0x144];
};
struct Object_143FC21E0_1
{
    char _unk0x00[0x144];
};
struct Object_143FC2330
{
    char _unk0x00[0x144];
};
struct Object_143FC2330_1
{
    char _unk0x00[0x144];
};
struct Object_143FC2540
{
    char _unk0x00[0x144];
};
struct Object_143FC2640
{
    char _unk0x00[0x144];
};
struct Object_143FC2640_1
{
    char _unk0x00[0x144];
};
struct Object_143FC2710
{
    char _unk0x00[0x144];
};
struct Object_143FC2710_1
{
    char _unk0x00[0x144];
};
struct Object_143FC2710_2
{
    char _unk0x00[0x144];
};
struct Object_143FC2900
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    unsigned char n24;                  // 0x24
};
struct Object_143FC2900_1
{
    long long _unk0x00[2];
};
struct Object_143FC29D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2897];
    unsigned char n2898;                    // 0x2898
    char _unk0x2899[0x117];
    unsigned char n29B0;                    // 0x29B0
};
struct Object_143FC2A70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2897];
    unsigned char n2898;                    // 0x2898
};
struct Object_143FC2AB0
{
    unsigned char n00;                  // 0x00
};
struct Object_143FC2AB0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143FC3980
{
    void* sub_0000000143FC3980(unsigned long long, void*);   // 0x0000000143FC3980
    void* _unk0x00[1];
};

extern char g_000000014ABD0238[];   // 0x000000014ABD0238
// iblis: differs this file reads it as another type



static bool sub_0000000143FC11A0(void* pArg1, Object_143FC11A0* pArg2, Object_143FC11A0_1* pArg3);
static void sub_0000000143FC12D0(Object_143FC1A50* pArg1, Object_143FC1A50* pArg2, long long nArg3, unsigned char nArg4);
static void sub_0000000143FC17B0(Object_143FC17B0* pArg1, Object_143FC17B0* pArg2, unsigned char nArg3);
static void* sub_0000000143FC1A50(Object_143FC1A50* pArg1, Object_143FC1A50* pArg2, unsigned char nArg3);
static void sub_0000000143FC1C30(Object_143FC1C30* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
static void sub_0000000143FC1F80(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
void sub_0000000143FC21E0(Object_143FC21E0* pArg1, Object_143FC21E0* pArg2, unsigned char nArg3);
void sub_0000000143FC2330(Object_143FC2330* pArg1, Object_143FC2330* pArg2, unsigned char nArg3);
void sub_0000000143FC24A0(void* pArg1, void* pArg2, unsigned char nArg3);


// 0x0000000143FC0030
void sub_0000000143FC0030(Object_143FC0030* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pLocal1);
    if (!pLocal2)
    {
        return;
    }
    int nLocal4;
    void* pLocal3;
    RoomGetClientRooms((ROOM*)((Object_14090BA80*)pLocal2), (ROOM***)(&pLocal3), &nLocal4);
    unsigned char nLocal5 = 0;
    sub_0000000143FC3110(&pArg1->n00);
    Object_143FC0030_1 tLocal6;
    sub_0000000143FC2900((Object_143FC2900*)(&tLocal6));
    void* pLocal7 = sub_0000000143FC2D80((Object_143FC2D80*)sub_000000014158F810());
    *(Object_143FC0030_2*)(&tLocal6.nA4) = ((Class_143FC2D40*)pLocal7)->sub_0000000143FC2D40();
    void* pLocal8 = pArg1;
    ((Object_143FC3980*)pLocal8)->sub_0000000143FC3980(32, &tLocal6);
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    sub_00000001406BCED0(&nLocal10, &nLocal11);
    if (UISystem::GetRenderingToHD())
    {
        unsigned int nLocal12 = 0;
        for (; nLocal12 < (unsigned int)nLocal4; ++nLocal12)
        {
            void* pLocal13 = sub_000000014090E170((void*)((long long*)pLocal3)[nLocal12]);
            for (; pLocal13; pLocal13 = sub_00000001409F4150((UNIT*)pLocal13))
            {
                if (!UnitTestFlagEx((UNIT*)pLocal13, 128))
                {
                    continue;
                }
                if (UnitGetType((UNIT*)pLocal13) != 4 || (void*)(long long)nLocal9 >= sub_0000000143FC3BD0(pArg1))
                {
                    continue;
                }
                if (!sub_00000001406BD760(1))
                {
                    void* pLocal14 = sub_0000000140642760();
                    if (!sub_00000001406427E0((Object_1406427E0*)pLocal14, pLocal13))
                    {
                        continue;
                    }
                }
                void* pLocal15 = pArg1;
                Object_143FC0030_3* pLocal16 = (Object_143FC0030_3*)sub_0000000143FC2B30(pLocal15, (void*)(long long)nLocal9);
                pLocal16->n10 = UnitGetIdEx((UNIT*)pLocal13, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\showitems.cpp", 236);
                pLocal16->nB8 = 255;
                if (!sub_00000001406BD0A0(pLocal13, (Object_1406BD0A0_1*)(&pLocal16->n24), (Object_1406BD0A0_5*)(&pLocal16->n00), nLocal10, nLocal11, 1))
                {
                    continue;
                }
                ++nLocal9;
            }
        }
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\showitems.cpp"
        D2_ASSERT_TEXT((void*)(long long)nLocal9 <= sub_0000000143FC3BD0(pArg1), "static_cast<size_t>(showItemIndex) <= m_showItemList.size()");
        Object_143FC0030_4 tLocal18 = {};
        unsigned char nLocal17 = tLocal18.n00;
        unsigned char nLocal19 = nLocal17;
        void* pLocal20 = (Object_143FC0030_5*)sub_0000000143FC3170(&pArg1->n00) + nLocal9;
        void* pLocal21 = sub_0000000143FC3170(&pArg1->n00);
        sub_0000000143FC26D0(pLocal21, pLocal20, nLocal19);
        void* pLocal22 = &pArg1->n2898;
        sub_0000000143FC3AA0(pLocal22, (void*)(long long)nLocal9);
        Object_143FC0030_6 tLocal23;
        sub_0000000140FB0CC0(&tLocal23);
        void* pLocal24 = pArg1;
        Object_143FC0030_7* pLocal25 = (Object_143FC0030_7*)sub_0000000143FC30F0(pLocal24);
        void* pLocal26 = sub_0000000143FC31E0(pLocal24);
        for (; pLocal25 != pLocal26; pLocal25 = pLocal25 + 1)
        {
            Object_143FC0030_8 tLocal27;
            tLocal27 = *(Object_143FC0030_8*)pLocal25;
            sub_0000000143FC11F0(&tLocal23, &tLocal27.n10);
        }
        sub_0000000140FAEBB0(&tLocal23, &nLocal10);
        sub_0000000140FAEBB0(&tLocal23, &nLocal11);
        void* pLocal28 = sub_000000014158F420();
        sub_0000000140FAEBB0(&tLocal23, &pLocal28);
        Object_143FC0030_10 tLocal29;
        *(long long*)((char*)&tLocal29 + 0) = (long long)sub_000000014158F420();
        sub_0000000140FAEBB0(&tLocal23, &tLocal29.n04);
        int nLocal30 = sub_00000001416CC9D0();
        sub_0000000140FAEBB0(&tLocal23, &nLocal30);
        Object_143FC0030_11 tLocal31;
        sub_00000001437ABD90((Object_1437ABD90*)(&tLocal23), (long long)(&tLocal31));
        unsigned char nLocal32 = 0;
        int nLocal33 = 0;
        for (; nLocal33 < nLocal9; ++nLocal33)
        {
            int nLocal34 = nLocal10;
            int nLocal35 = nLocal11;
            void* pLocal36 = pArg1;
            void* pLocal37 = sub_0000000143FC2B30(pLocal36, (void*)(long long)nLocal33);
            nLocal32 = (unsigned char)sub_0000000143FBFAC0(pArg1, (Object_14041E610*)pLocal37, nLocal35, nLocal34, 0);
            if (nLocal32 || sub_0000000143FC2AB0((Object_143FC2AB0*)(&tLocal31), (Object_143FC2AB0_1*)(&pArg1->n29B0)))
            {
                void* pLocal38 = &pArg1->n2898;
                *(int*)((char*)sub_0000000140AFD6F0(pLocal38, (void*)(long long)nLocal33) + 0) = 0x7FFFFFFF;
            }
        }
        int nLocal39 = 0;
        for (; nLocal39 < nLocal9; ++nLocal39)
        {
            void* pLocal40 = pArg1;
            Object_143FC0030_13* pLocal41 = (Object_143FC0030_13*)sub_0000000143FC2B30(pLocal40, (void*)(long long)nLocal39);
            unsigned char nLocal42 = 0;
            int nLocal43 = 0;
            unsigned char nLocal44 = 1;
            void* pLocal45 = pLocal41;
            void* pLocal46;
            sub_000000014041E570((Object_14041E570_1*)pLocal45, (Object_14041E570*)(&pLocal46));
            int nLocal47 = 0;
            void* pLocal48 = &pArg1->n2898;
            if (*(int*)((char*)sub_0000000140AFD6F0(pLocal48, (void*)(long long)nLocal39) + 0) != 0x7FFFFFFF)
            {
                void* pLocal49 = &pArg1->n2898;
                void* pLocal50 = sub_0000000140AFD6F0(pLocal49, (void*)(long long)nLocal39);
                void* pLocal51 = pLocal41;
                void* pLocal53;
                void* pLocal52 = sub_000000014041E570((Object_14041E570_1*)pLocal51, (Object_14041E570*)(&pLocal53));
                void* pLocal54 = sub_00000001403576C0((Object_1403576C0_1*)pLocal52, (Object_1403576C0_2*)pLocal50);
                void* pLocal55 = pLocal41;
                sub_0000000140728670((Object_140728670*)pLocal55, pLocal54);
                nLocal47 = 8;
            }
            while (!nLocal42)
            {
                nLocal42 = (unsigned char)sub_0000000143FBFC40(pArg1, &pLocal41->n00, nLocal43, nLocal11, nLocal39, nLocal47, 3);
                if (!nLocal42)
                {
                    ++nLocal43;
                    if (nLocal43 >= 16)
                    {
                        nLocal42 = 1;
                        nLocal44 = 0;
                    }
                }
            }
            void* pLocal56 = pLocal41;
            void* pLocal58;
            void* pLocal57 = sub_0000000140357670((Object_140357670_1*)sub_000000014041E570((Object_14041E570_1*)pLocal56, (Object_14041E570*)(&pLocal58)), (Object_140357670_2*)(&pLocal46));
            void* pLocal59 = pLocal57;
            void* pLocal60 = &pArg1->n2898;
            ((Object_143FC0030_12*)sub_0000000140AFD6F0(pLocal60, (void*)(long long)nLocal39))->p00 = pLocal59;
            if (sub_000000014041E610((Object_14041E610*)(&pLocal41->n00)) > nLocal11 || sub_000000014041E520(&pLocal41->n00) < nLocal10)
            {
                nLocal44 = 0;
            }
            if (!nLocal44)
            {
                continue;
            }
            nLocal5 = (unsigned char)sub_0000000143FBF860(pArg1, (Object_143FBF9C0*)pLocal41, nLocal5);
        }
        *(Object_143FC0030_14*)(&pArg1->n29B0) = *(Object_143FC0030_14*)(&tLocal31);
        return;
    }
    unsigned int nLocal61 = 0;
    for (; nLocal61 < (unsigned int)nLocal4; ++nLocal61)
    {
        void* pLocal62 = sub_000000014090E170((void*)((long long*)pLocal3)[nLocal61]);
        for (; pLocal62; pLocal62 = sub_00000001409F4150((UNIT*)pLocal62))
        {
            if (!UnitTestFlagEx((UNIT*)pLocal62, 128))
            {
                continue;
            }
            if (UnitGetType((UNIT*)pLocal62) != 4 || (void*)(long long)nLocal9 >= sub_0000000143FC3BD0(pArg1))
            {
                continue;
            }
            if (!sub_00000001406BD760(1))
            {
                void* pLocal63 = sub_0000000140642760();
                if (!sub_00000001406427E0((Object_1406427E0*)pLocal63, pLocal62))
                {
                    continue;
                }
            }
            void* pLocal64 = pArg1;
            Object_143FC0030_15* pLocal65 = (Object_143FC0030_15*)sub_0000000143FC2B30(pLocal64, (void*)(long long)nLocal9);
            pLocal65->n10 = UnitGetIdEx((UNIT*)pLocal62, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\showitems.cpp", 347);
            pLocal65->nB8 = 255;
            Object_143FC0030_16 tLocal66;
            sub_000000014041BE00(&tLocal66);
            if (!sub_00000001406BD0A0(pLocal62, (Object_1406BD0A0_1*)(&pLocal65->n24), (Object_1406BD0A0_5*)(&tLocal66), nLocal10, nLocal11, 1))
            {
                continue;
            }
            unsigned char nLocal67 = 0;
            int nLocal68 = 0;
            unsigned char nLocal69 = 1;
            while (!nLocal67)
            {
                sub_0000000143FBFAC0(pArg1, (Object_14041E610*)(&tLocal66), nLocal11, nLocal10, 1);
                nLocal67 = (unsigned char)sub_0000000143FBFC40(pArg1, &tLocal66, nLocal68, nLocal11, nLocal9, 0, 1);
                if (!nLocal67)
                {
                    ++nLocal68;
                    if (nLocal68 >= 16)
                    {
                        nLocal67 = 1;
                        nLocal69 = 0;
                    }
                }
            }
            if (sub_000000014041E610((Object_14041E610*)(&tLocal66)) > nLocal11 || sub_000000014041E520(&tLocal66) < nLocal10)
            {
                nLocal69 = 0;
            }
            if (!nLocal69)
            {
                continue;
            }
            *(Object_143FC0030_14*)pLocal65 = *(Object_143FC0030_14*)(&tLocal66);
            nLocal5 = (unsigned char)sub_0000000143FBF860(pArg1, (Object_143FBF9C0*)pLocal65, nLocal5);
            ++nLocal9;
        }
    }
}

// 0x0000000143FC11A0
static bool sub_0000000143FC11A0(void* pArg1, Object_143FC11A0* pArg2, Object_143FC11A0_1* pArg3)
{
    return pArg2->n10 < pArg3->n10;
}

// 0x0000000143FC12D0
static void sub_0000000143FC12D0(Object_143FC1A50* pArg1, Object_143FC1A50* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_143FC1A50* pLocal2 = pArg1;
        Object_143FC1A50* pLocal3 = (Object_143FC1A50*)((char*)pArg2 - 324);
        Object_143FC1A50* pLocal4 = pLocal2;
        Object_143FC1A50* pLocal5 = pLocal3;
        Object_143FC1A50* pLocal6 = pLocal2;
        Object_143FC1A50* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000143FC1A50(pArg1, pArg2, nArg4);
        sub_0000000143FC2710((Object_143FC2710_1*)pLocal8, (Object_143FC2710_2*)pLocal3);
        for (;;)
        {
            if (sub_0000000143FC1230(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000143FC1230(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143FC2710((Object_143FC2710_1*)pLocal4, (Object_143FC2710_2*)pLocal5);
            if (!sub_0000000143FC1230(nArg4, pLocal4, pLocal3) && !sub_0000000143FC1230(nArg4, pLocal3, pLocal4))
            {
                Object_143FC1A50* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000143FC2710((Object_143FC2710_1*)pLocal9, (Object_143FC2710_2*)pLocal4);
            }
            if (!sub_0000000143FC1230(nArg4, pLocal3, pLocal5) && !sub_0000000143FC1230(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143FC2710((Object_143FC2710_1*)pLocal5, (Object_143FC2710_2*)pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143FC2710((Object_143FC2710_1*)pLocal4, (Object_143FC2710_2*)pLocal3);
        pLocal5 = (Object_143FC1A50*)((char*)pLocal4 - 324);
        ++pLocal4;
        for (Object_143FC1A50* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000143FC2710((Object_143FC2710_1*)pLocal10, (Object_143FC2710_2*)pLocal5);
        }
        for (Object_143FC1A50* pLocal11 = (Object_143FC1A50*)((char*)pLocal3 - 324); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000143FC2710((Object_143FC2710_1*)pLocal4, (Object_143FC2710_2*)pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000143FC12D0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000143FC2180(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000143FC17B0((Object_143FC17B0*)pArg1, (Object_143FC17B0*)pArg2, nArg4);
}

// 0x0000000143FC17B0
static void sub_0000000143FC17B0(Object_143FC17B0* pArg1, Object_143FC17B0* pArg2, unsigned char nArg3)
{
    Object_143FC17B0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_143FC17B0* pLocal2 = pLocal1;
        Object_143FC17B0_1 tLocal3;
        tLocal3 = *(Object_143FC17B0_1*)sub_0000000143FC2320(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000143FC1230(nArg3, &tLocal3, (char*)pLocal2 - 324))
        {
            *pLocal2 = *(Object_143FC17B0*)sub_0000000143FC2320((char*)pLocal2 - 324);
            --pLocal2;
        }
        *pLocal2 = *(Object_143FC17B0*)sub_0000000143FC2320(&tLocal3);
    }
}

// 0x0000000143FC1A50
static void* sub_0000000143FC1A50(Object_143FC1A50* pArg1, Object_143FC1A50* pArg2, unsigned char nArg3)
{
    Object_143FC1A50* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_0000000143FC1940(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_0000000143FC1940((void*)((long long)pLocal1 - nLocal2 * 324), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_0000000143FC1940((void*)((long long)pArg2 - (nLocal2 << 1) * 324), (void*)((long long)pArg2 - nLocal2 * 324), pArg2, nArg3);
    return sub_0000000143FC1940(pLocal3, pLocal4, pLocal5, nArg3);
}

// 0x0000000143FC1C30
static void sub_0000000143FC1C30(Object_143FC1C30* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000143FC11A0(&pArg5, (Object_143FC11A0*)(&pArg1[nLocal1]), (Object_143FC11A0_1*)pArg4))
            break;
        pArg1[nArg3] = *(Object_143FC1C30*)sub_0000000143FC2320(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_143FC1C30*)sub_0000000143FC2320(pArg4);
}

// 0x0000000143FC1E10
void* sub_0000000143FC1E10(Object_143FC1E10* pArg1, Object_143FC1E10* pArg2, void* pArg3, unsigned char nArg4)
{
    return ((void*(*)(void*, void*, void*))sub_0000000143FC2540)(pArg1, (void*)(pArg2 - pArg1), pArg3);
}

// 0x0000000143FC1E70
void sub_0000000143FC1E70(Object_143FC1E70* pArg1, Object_143FC1E70* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        unsigned char nLocal1;
        unsigned char nLocal2 = nLocal1;
        void* pLocal3 = sub_0000000143FC1F70(pArg1);
        sub_0000000143FC1DC0(pLocal3, pArg3, nLocal2);
    }
}

// 0x0000000143FC1F80
static void sub_0000000143FC1F80(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000143FC11A0(&pArg5, (Object_143FC11A0*)(&((Object_143FC1F80*)pArg1)[nLocal2]), (Object_143FC11A0_1*)(&((Object_143FC1F80*)pArg1)[(nLocal2 - 1)])))
        {
            --nLocal2;
        }
        *(Object_143FC1F80_1*)((Object_143FC1F80*)pArg1 + (nArg2)) = *(Object_143FC1F80_1*)sub_0000000143FC2320(&((Object_143FC1F80*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_143FC1F80_1*)((Object_143FC1F80*)pArg1 + (nArg2)) = *(Object_143FC1F80_1*)sub_0000000143FC2320(&((Object_143FC1F80*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000143FC2320(pArg4);
    ((void(*)(Object_143FC1C30*, long long, long long, void*, unsigned char))sub_0000000143FC1C30)((Object_143FC1C30*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}

// 0x0000000143FC21E0
void sub_0000000143FC21E0(Object_143FC21E0* pArg1, Object_143FC21E0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_143FC21E0_1 tLocal3;
        tLocal3 = *(Object_143FC21E0_1*)sub_0000000143FC2320(&pArg1[nLocal2]);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000143FC1F80)(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000143FC2320(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}

// 0x0000000143FC2330
void sub_0000000143FC2330(Object_143FC2330* pArg1, Object_143FC2330* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143FC2330_1 tLocal1;
        tLocal1 = *(Object_143FC2330_1*)sub_0000000143FC2320(pArg2);
        *pArg2 = *(Object_143FC2330*)sub_0000000143FC2320(pArg1);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000143FC1F80)(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000143FC2320(&tLocal1), nArg3);
    }
}

// 0x0000000143FC24A0
void sub_0000000143FC24A0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000143FC12D0((Object_143FC1A50*)pArg1, (Object_143FC1A50*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) / 324, nArg3);
}

// 0x0000000143FC2540
void* sub_0000000143FC2540(Object_143FC2540* pArg1, long long nArg2, Object_143FC2540* pArg3)
{
    for (; nArg2 > 0; --nArg2, ++pArg1)
    {
        *pArg1 = *pArg3;
    }
    return pArg1;
}

// 0x0000000143FC2640
void* sub_0000000143FC2640(Object_143FC2640* pArg1, Object_143FC2640* pArg2, Object_143FC2640_1* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(Object_143FC2640_1*)sub_0000000143FC25B0(pArg2);
    }
    return pArg3;
}

// 0x0000000143FC2710
void sub_0000000143FC2710(Object_143FC2710_1* pArg1, Object_143FC2710_2* pArg2)
{
    Object_143FC2710 tLocal1;
    tLocal1 = *(Object_143FC2710*)sub_0000000143FC2320(pArg1);
    *pArg1 = *(Object_143FC2710_1*)sub_0000000143FC2320(pArg2);
    *pArg2 = *(Object_143FC2710_2*)sub_0000000143FC2320(&tLocal1);
}

// 0x0000000143FC2900
void* sub_0000000143FC2900(Object_143FC2900* pArg1)
{
    sub_000000014041BE00(&pArg1->n00);
    pArg1->n10 = -1;
    *(Object_143FC2900_1*)(&pArg1->n14) = *(Object_143FC2900_1*)g_000000014ABD0238;
    sub_0000000143FC2980(&pArg1->n24);
    return pArg1;
}

// 0x0000000143FC29D0
void* sub_0000000143FC29D0(Object_143FC29D0* pArg1)
{
    sub_0000000143FC28A0(&pArg1->n00);
    sub_0000000140AFD4D0(&pArg1->n2898);
    __stosb((unsigned char*)(&pArg1->n29B0), 0, 16);
    return pArg1;
}

// 0x0000000143FC2A70
void sub_0000000143FC2A70(Object_143FC2A70* pArg1)
{
    sub_0000000140AFD680(&pArg1->n2898);
    sub_0000000143FC2A30(&pArg1->n00);
}

// 0x0000000143FC2AB0
bool sub_0000000143FC2AB0(Object_143FC2AB0* pArg1, Object_143FC2AB0_1* pArg2)
{
    return !((bool(*)(void*, void*, void*))sub_0000000140FB2D00)(&pArg1->n00, &pArg2->n00, (void*)(unsigned long long)(unsigned int)sub_0000000140FAF2F0(&pArg1->n00));
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143FC2980
