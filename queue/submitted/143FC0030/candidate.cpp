// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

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
struct UNIT;
struct Object_1437ABD90;
struct Object_143FBF9C0;
struct Object_143FC2900;
struct Object_143FC2AB0;
struct Object_143FC2AB0_1;
struct Object_143FC2D40_1;
struct Object_143FC2D80;
struct ROOM;
struct Object_143FC0030;
struct Object_143FC0030_1;
struct Object_143FC0030_2;
struct Object_143FC0030_3;
struct Object_143FC0030_4;
struct Object_143FC0030_5;
struct Object_143FC0030_6;
struct Object_143FC0030_7;
struct Object_143FC0030_8;
struct Object_143FC0030_8;
struct Object_143FC0030_10;
struct Object_143FC0030_11;
struct Object_143FC0030_12;
struct Object_143FC0030_13;
struct Object_143FC0030_14;
struct Object_143FC0030_15;
struct Object_143FC0030_16;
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
    unsigned char n144;                 // 0x144
};
struct Object_143FC0030_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x133];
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

struct Class_143FC2D40
{
    Object_143FC0030_2 sub_0000000143FC2D40();   // 0x0000000143FC2D40
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct Object_143FC3980
{
    void* sub_0000000143FC3980(unsigned long long, void*);   // 0x0000000143FC3980
    void* _unk0x00[1];
};
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
int sub_000000014041E520(void*);   // 0x000000014041E520
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
void* sub_0000000140642760();   // 0x0000000140642760
bool sub_00000001406427E0(Object_1406427E0*, void*);   // 0x00000001406427E0
void sub_00000001406BCED0(int*, int*);   // 0x00000001406BCED0
bool sub_00000001406BD0A0(void*, void*, void*, int, int, unsigned char);   // 0x00000001406BD0A0
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_00000001406BD760(unsigned char);   // 0x00000001406BD760
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the pointer types here are ours, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AFD6F0(void*, void*);   // 0x0000000140AFD6F0
void sub_0000000140FAEBB0(void*, void*);   // 0x0000000140FAEBB0
void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_000000014158F420();   // 0x000000014158F420
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_000000014158F810();   // 0x000000014158F810
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void sub_00000001437ABD90(Object_1437ABD90*, long long);   // 0x00000001437ABD90
bool sub_0000000143FBF860(void*, Object_143FBF9C0*, unsigned char);   // 0x0000000143FBF860
bool sub_0000000143FBFAC0(void*, Object_14041E610*, int, int, unsigned char);   // 0x0000000143FBFAC0
bool sub_0000000143FBFC40(void*, void*, int, int, int, int, int);   // 0x0000000143FBFC40
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000143FC11F0(void*, void*);   // 0x0000000143FC11F0
void sub_0000000143FC26D0(void*, void*, unsigned char);   // 0x0000000143FC26D0
void* sub_0000000143FC2900(Object_143FC2900*);   // 0x0000000143FC2900
bool sub_0000000143FC2AB0(Object_143FC2AB0*, Object_143FC2AB0_1*);   // 0x0000000143FC2AB0
void* sub_0000000143FC2B30(void*, void*);   // 0x0000000143FC2B30
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000143FC2D80(Object_143FC2D80*);   // 0x0000000143FC2D80
void* sub_0000000143FC30F0(void*);   // 0x0000000143FC30F0
void sub_0000000143FC3110(void*);   // 0x0000000143FC3110
void* sub_0000000143FC3170(void*);   // 0x0000000143FC3170
void* sub_0000000143FC31E0(void*);   // 0x0000000143FC31E0
void sub_0000000143FC3AA0(void*, void*);   // 0x0000000143FC3AA0
void* sub_0000000143FC3BD0(void*);   // 0x0000000143FC3BD0

// 0x0000000143FC0030
void sub_0000000143FC0030(Object_143FC0030* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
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
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pLocal2, &pLocal3, &nLocal4);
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
    if (GetRenderingToHD())
    {
        unsigned int nLocal12 = 0;
        for (; nLocal12 < (unsigned int)nLocal4; ++nLocal12)
        {
            void* pLocal13 = sub_000000014090E170((void*)((long long*)pLocal3)[nLocal12]);
            for (; pLocal13; pLocal13 = sub_00000001409F4150((UNIT*)pLocal13))
            {
                if (!sub_00000001409F3980((UNIT*)pLocal13, 128))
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
                if (!sub_00000001406BD0A0(pLocal13, &pLocal16->n24, &pLocal16->n00, nLocal10, nLocal11, 1))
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
        for (; pLocal25 != pLocal26; pLocal25 = (Object_143FC0030_7*)(&pLocal25->n144))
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
            if (!sub_00000001409F3980((UNIT*)pLocal62, 128))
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
            if (!sub_00000001406BD0A0(pLocal62, &pLocal65->n24, &tLocal66, nLocal10, nLocal11, 1))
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
