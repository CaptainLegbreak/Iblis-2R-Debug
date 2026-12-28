// Source/D2Client/Quest/ProgressionHelper.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 22 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <stdarg.h>
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2Client/QuestPrivate.h"


struct Buffer;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160_in784B0;
struct Object_140390C50;
struct Object_140390CE0;
struct Object_140399F60;
struct Object_140399FA0;
struct Object_14040CB30;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_1405782A0;
struct Object_1405782E0;
struct Object_1405784B0;
struct Object_1405784B0_1;
struct Object_1405784B0_2;
struct Object_1405784B0_3;
struct Object_1405784B0_4;
struct Object_140578E70;
struct Object_140578EC0;
struct Object_140578EC0_1;
struct Object_140578EC0_2;
struct Object_140579000;
struct Object_140579000_10;
struct Object_140579000_11;
struct Object_140579000_12;
struct Object_140579000_13;
struct Object_140579000_14;
struct Object_140579000_15;
struct Object_140579000_16;
struct Object_140579000_17;
struct Object_140579000_18;
struct Object_140579000_19;
struct Object_140579000_1;
struct Object_140579000_20;
struct Object_140579000_2;
struct Object_140579000_3;
struct Object_140579000_4;
struct Object_140579000_5;
struct Object_140579000_6;
struct Object_140579000_7;
struct Object_140579000_8;
struct Object_140579000_9;
struct Object_140579CC0;
struct Object_140579D50;
struct Object_140579DC0;
struct Object_140579DC0_1;
struct Object_140579DC0_2;
struct Object_14057A8B0;
struct Object_14057A8B0_10;
struct Object_14057A8B0_11;
struct Object_14057A8B0_12;
struct Object_14057A8B0_13;
struct Object_14057A8B0_14;
struct Object_14057A8B0_15;
struct Object_14057A8B0_1;
struct Object_14057A8B0_2;
struct Object_14057A8B0_3;
struct Object_14057A8B0_4;
struct Object_14057A8B0_5;
struct Object_14057A8B0_6;
struct Object_14057A8B0_7;
struct Object_14057A8B0_8;
struct Object_14057A8B0_9;
struct Object_14057B1D0;
struct Object_14057B210;
struct Object_14057B250;
struct Object_14057B290;
struct Object_14158E890_2;
struct Registry_1409A3300;
struct UiMessage;


struct Object_140384160_in784B0
{
    Object_140384160_in784B0(void*);   // 0x0000000140384160
    Object_140384160_in784B0(const Object_140384160_in784B0&);
    void* _unk0x00[2];
};
struct Object_1405782A0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
#pragma pack(push, 1)
struct Object_1405782E0
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    unsigned short a03[1];
};
#pragma pack(pop)
struct Object_1405784B0
{
    unsigned short n00;                 // 0x00
    unsigned char a02[300];
    unsigned short n12E;                // 0x12E
    unsigned char n130;                 // 0x130
    unsigned char n131;                 // 0x131
    unsigned char n132;                 // 0x132
    unsigned char n133;                 // 0x133
    int n134;                           // 0x134
    int n138;                           // 0x138
};
struct Object_1405784B0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1405784B0_2
{
    void* _unk0x00[12];
};
struct Object_1405784B0_3
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};
struct Object_1405784B0_4
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};
struct Object_140578E70
{
    int n00;                            // 0x00
};
struct Object_140578EC0
{
    char _unk0x00[0x10];
};
struct Object_140578EC0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_140578EC0_2
{
    char _unk0x00[0x133];
    unsigned char n133;                     // 0x133
    char _unk0x134[0xC];
};
struct Object_140579000
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    short n04;                          // 0x04
};
struct Object_140579000_1
{
    char _unk0x00[0x65C];
    unsigned char n65C;                 // 0x65C
    char _unk0x65D[0x372];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140579000_10
{
    void* _unk0x00[2];
};
struct Object_140579000_11
{
    void* _unk0x00[2];
};
struct Object_140579000_12
{
    void* _unk0x00[6];
};
struct Object_140579000_13
{
    long long _unk0x00[5];
};
struct Object_140579000_14
{
    Object_140579000_14() = default;
    Object_140579000_14(int, int, int);
    long long _unk0x00[17];
};
struct Object_140579000_15
{
    long long _unk0x00[36];
};
struct Object_140579000_16
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x4];
    Object_140579000_19* p08;           // 0x08
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_140579000_17
{
    long long _unk0x00[36];
};
struct Object_140579000_18
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x131];
    unsigned char n133;                 // 0x133
    char _unk0x134[0xC];
};
struct Object_140579000_20
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};
struct Object_140579000_19
{
    char _unk0x00[0x4];
    Object_140579000_20 a04[1];
};
struct Object_140579000_2
{
    void* _unk0x00[2];
};
struct Object_140579000_3
{
    void* _unk0x00[2];
};
struct Object_140579000_4
{
    void* _unk0x00[2];
};
struct Object_140579000_5
{
    void* _unk0x00[2];
};
struct Object_140579000_6
{
    void* _unk0x00[6];
};
struct Object_140579000_7
{
    long long _unk0x00[5];
};
struct Object_140579000_8
{
    void* _unk0x00[2];
};
struct Object_140579000_9
{
    void* _unk0x00[2];
};
struct Object_140579CC0
{
    char _unk0x00[0x3];
    bool b03;                               // 0x03
    short n04;                              // 0x04
};
struct Object_140579D50
{
    char _unk0x00[0x2];
    unsigned char an02[1];                  // 0x02
    char _unk0x03[0x12B];
    unsigned short n12E;                    // 0x12E
    char _unk0x130[0x4];
    int n134;                               // 0x134
};
struct Object_140579DC0
{
    short n00;                              // 0x00
    char _unk0x02[0x131];
    bool b133;                              // 0x133
};
struct Object_140579DC0_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
#pragma pack(push, 1)
struct Object_140579DC0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x4];
    Object_140579DC0_2 at06[1];             // 0x06
};
#pragma pack(pop)
struct Object_14057A8B0
{
    unsigned char n00;                  // 0x00
};
struct Object_14057A8B0_1
{
    Object_14057A8B0* p00;              // 0x00
    Object_14057A8B0_2* p08;            // 0x08
    Object_14057A8B0_4* p10;            // 0x10
    Object_14057A8B0_6* p18;            // 0x18
    Object_14057A8B0_7* p20;            // 0x20
    Object_14057A8B0_8* p28;            // 0x28
    Object_14057A8B0_9* p30;            // 0x30
    Object_14057A8B0_10* p38;           // 0x38
    Object_14057A8B0_12* p40;           // 0x40
    Object_14057A8B0_13* p48;           // 0x48
    Object_14057A8B0_15* p50;           // 0x50
};
struct Object_14057A8B0_10
{
    void* p00;                          // 0x00
};
struct Object_14057A8B0_11
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_14057A8B0_12
{
    Object_14057A8B0_11* p00;           // 0x00
};
struct Object_14057A8B0_13
{
    void* p00;                          // 0x00
};
struct Object_14057A8B0_14
{
    unsigned short _unk0x00;
    unsigned short n02;                 // 0x02
};
struct Object_14057A8B0_15
{
    unsigned char n00;                  // 0x00
};
struct Object_14057A8B0_2
{
    int n00;                            // 0x00
};
struct Object_14057A8B0_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x12F];
    unsigned char n132;                 // 0x132
    char _unk0x133[0x1];
    int n134;                           // 0x134
};
struct Object_14057A8B0_4
{
    Object_14057A8B0_3* p00;            // 0x00
};
struct Object_14057A8B0_5
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    Object_14057A8B0_14 a04[1];
};
struct Object_14057A8B0_6
{
    Object_14057A8B0_5* p00;            // 0x00
};
struct Object_14057A8B0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_14057A8B0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_14057A8B0_9
{
    unsigned char n00;                  // 0x00
};
struct UiMessage
{
    UiMessage(Object_140579000_14, Object_140579000_14);   // 0x0000000140355A80
    ~UiMessage();   // 0x0000000140356B90
    char _unk0x000[0x120];
};

extern unsigned char g_0000000149DCCEF6;   // 0x0000000149DCCEF6
extern bool g_0000000149DCCEF7;   // 0x0000000149DCCEF7
extern int g_0000000149DCCF54;   // 0x0000000149DCCF54
extern bool g_0000000149DCCEF8[41];   // 0x0000000149DCCEF8
// iblis: differs this file reads it as another type
extern int g_0000000149DCCEE8;   // 0x0000000149DCCEE8
extern int g_0000000149DCCEEC;   // 0x0000000149DCCEEC
extern int g_0000000149DCCEF0;   // 0x0000000149DCCEF0
extern unsigned char g_0000000149DCCEF4;   // 0x0000000149DCCEF4
extern unsigned char g_0000000149DCCEF5;   // 0x0000000149DCCEF5
extern bool g_0000000149DCCF28[41];   // 0x0000000149DCCF28
// iblis: differs this file reads it as another type
extern int g_00000001499679E0[];   // 0x00000001499679E0
extern char g_0000000149DCCE88[];   // 0x0000000149DCCE88


int sub_000000014057A700(char (&szTo)[300], const char* szFormat, ...);   // 0x000000014057A700
// iblis: differs the caller's types
int bcVSPrintf(char*, unsigned long long, const char*, va_list);   // 0x0000000143782830
// iblis: differs the caller's types

static unsigned char sub_0000000140579CC0(Object_140579CC0* pArg1);
static void sub_0000000140579D50(Object_140579D50* pArg1, void* pArg2, unsigned short nArg3);
static void sub_0000000140579DC0(Object_140579DC0* pArg1, bool bArg2, int nArg3, Object_140579DC0_1* pArg4, void* pArg5);
static void sub_0000000140579E80(void* pArg1);
static void sub_0000000140579EC0(void* pArg1);
static void sub_000000014057A8B0(Object_14057A8B0_1* pArg1);
static bool sub_000000014057AEB0(void*** pArg1, int nArg2);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001405781A0
void sub_00000001405781A0(int nArg1, int nArg2)
{
    if (g_0000000149DCCEF6)
    {
        int nLocal1 = sub_0000000140491100(UNITS_GetSeed(UnitGetControl(UnitGetControlIndex())), 3) + 2;
        int nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            void* pLocal3 = sub_000000014039B510(149, nArg1 + nLocal2 % 2, nArg2 + nLocal2 % 2, 1, 1);
            g_0000000149DCCF54 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\ProgressionHelper.cpp", 157);
            g_0000000149DCCEF7 = 1;
        }
    }
}

// 0x00000001405782A0
void* Clear_1405782A0(Object_1405782A0* pArg1)
{
    return memcpy(g_0000000149DCCEF8, &pArg1->n01, 41);
}

// 0x00000001405782E0
void sub_00000001405782E0(Object_1405782E0* pArg1)
{
    if (pArg1->n01 == 1)
    {
        g_0000000149DCCEE8 = pArg1->a03[0];
        g_0000000149DCCEEC = pArg1->a03[1];
        g_0000000149DCCEF0 = pArg1->a03[2];
    }
}

// 0x0000000140578350
void sub_0000000140578350()
{
    g_0000000149DCCEF4 = 0;
    g_0000000149DCCEF5 = 0;
    g_0000000149DCCEF6 = 0;
    g_0000000149DCCEF7 = false;
}

// 0x0000000140578380
void sub_0000000140578380_Reset()
{
    for (int i = 0; i < 41; ++i)
    {
        g_0000000149DCCEF8[i] = false;
        g_0000000149DCCF28[i] = false;
    }
}

// 0x0000000140578400
void sub_0000000140578400()
{
    if (!g_0000000149DCCEF5)
    {
        g_0000000149DCCEF5 = 1;
        sub_000000014053D6B0(GetGlobalInitParams()->n9CF, 537, 0);
        sub_000000014053D6B0(GetGlobalInitParams()->n9CF, 538, 0);
        sub_000000014053D6B0(GetGlobalInitParams()->n9CF, 539, 0);
    }
}

// 0x0000000140578470
void sub_0000000140578470()
{
    if (!g_0000000149DCCEF4)
    {
        g_0000000149DCCEF4 = 1;
        sub_000000014053D6B0(GetGlobalInitParams()->n9CF, 211, 1);
    }
}

// 0x00000001405784B0
void sub_00000001405784B0(int nArg1, Object_1405784B0* pArg2)
{
    pArg2->n138 = nArg1;
    pArg2->n00 = 0xE8C;
    pArg2->a02[0] = 0;
    pArg2->n12E = 0xE8C;
    pArg2->n132 = 0;
    pArg2->n134 = 2;
    Object_1405784B0_1* pLocal1 = (Object_1405784B0_1*)sub_000000014065CA70(nArg1);
    if (pLocal1)
    {
        pArg2->n130 = pLocal1->n02;
        pArg2->n131 = pLocal1->n01;
        void* pLocal2 = sub_00000001404BA630();
        void* pLocal3 = sub_00000001404BA640();
        unsigned char nLocal4 = ((unsigned char*)g_0000000149DCCEF8)[nArg1];
        pArg2->n133 = nLocal4;
        Object_1405784B0_3* pLocal5 = (Object_1405784B0_3*)pLocal1->p08;
        if (pLocal5)
        {
            unsigned char nLocal6 = ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, pLocal1->n14, 0) ? true : false;
            unsigned char nLocal7 = ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, pLocal1->n14, 13) ? true : false;
            unsigned char nLocal8 = ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, pLocal1->n14, 1) ? true : false;
            unsigned char nLocal9 = ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, pLocal1->n14, 12) ? true : false;
            bool nLocal10 = pLocal1->n10 == 13 && !nLocal7;
            Object_1405784B0_2 tLocal11;
            sub_000000014057A7A0(&tLocal11, &nLocal4, &nArg1, &pArg2, &pLocal5, &nLocal6, &nLocal7, &nLocal8, &pLocal3, &pLocal1, &pLocal2, &nLocal9);
            if (pLocal1->n10 == 31 && nLocal8)
            {
                if (!nLocal4)
                {
                    nLocal4 = 4;
                }
                ((void(*)(void*))sub_000000014057A8B0)(&tLocal11);
                return;
            }
            if (nLocal6)
            {
                void* pLocal12 = (void*)"qstsprevious";
                nLocal4 = 11;
                if (nLocal7)
                {
                    pLocal12 = (void*)"qstsComplete";
                    nLocal4 = 13;
                }
                void* pLocal13 = ((void*(*)(Object_140384160_in784B0))StrGetStringByKey)(Object_140384160_in784B0(pLocal12));
                void* pLocal14 = pLocal5;
                int nLocal15 = nArg1;
                unsigned char nLocal16 = nLocal4;
                void* pLocal17 = pArg2;
                ((void(*)(Object_140579DC0*, unsigned char, int, Object_140579DC0_1*, void*))sub_0000000140579DC0)((Object_140579DC0*)pLocal17, nLocal16, nLocal15, (Object_140579DC0_1*)pLocal14, pLocal13);
                pArg2->n12E = pLocal5->n02;
                pArg2->n134 = nLocal9 != 0;
                return;
            }
            if (nLocal10 && nLocal4 == 1 && (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, 12, 0) || ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, 12, 13)))
            {
                ((void(*)(Object_140579DC0*, unsigned char, int, Object_140579DC0_1*, void*))sub_0000000140579DC0)((Object_140579DC0*)pArg2, 7, nArg1, (Object_140579DC0_1*)pLocal5, 0);
                return;
            }
            if (nLocal10 && ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, 14, 3))
            {
                ((void(*)(Object_140579DC0*, unsigned char, int, Object_140579DC0_1*, void*))sub_0000000140579DC0)((Object_140579DC0*)pArg2, 5, nArg1, (Object_140579DC0_1*)pLocal5, 0);
                return;
            }
            if (nLocal10 && ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, 14, 4))
            {
                ((void(*)(Object_140579DC0*, unsigned char, int, Object_140579DC0_1*, void*))sub_0000000140579DC0)((Object_140579DC0*)pArg2, 6, nArg1, (Object_140579DC0_1*)pLocal5, 0);
                return;
            }
            if (nLocal7 && *(unsigned short*)((char*)pLocal5 + 4) != 0xFFFF && nLocal8 && pLocal1->n10 != 22)
            {
                nLocal4 = (unsigned char)(*(unsigned short*)((char*)pLocal5 + 4) + 1);
                if (nLocal4 != ((unsigned char*)g_0000000149DCCF28)[nArg1])
                {
                    pArg2->n132 = 1;
                }
                ((void(*)(Object_140579DC0*, unsigned char, int, Object_140579DC0_1*, void*))sub_0000000140579DC0)((Object_140579DC0*)pArg2, nLocal4, nArg1, (Object_140579DC0_1*)pLocal5, 0);
                return;
            }
            if (nLocal8 && ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, pLocal1->n14, 15))
            {
                nLocal4 = 10;
                if (nArg1 == 37)
                {
                    if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, 37, 8) && !((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, 37, 9))
                    {
                        nLocal4 = 6;
                    }
                    else
                    {
                        if (!((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, 37, 8))
                        {
                            nLocal4 = 5;
                        }
                    }
                }
                else
                {
                    if (nArg1 == 38)
                    {
                        nLocal4 = (unsigned char)(((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, 38, 4) ? 5 : 4);
                    }
                }
                pArg2->n133 = nLocal4;
                if (*(unsigned short*)((char*)pLocal5 + (long long)(nLocal4 - 1) * 4 + 6) != 0xE8D)
                {
                    ((void(*)(Object_140579DC0*, unsigned char, int, Object_140579DC0_1*, void*))sub_0000000140579DC0)((Object_140579DC0*)pArg2, nLocal4, nArg1, (Object_140579DC0_1*)pLocal5, 0);
                    if (nArg1 == 27)
                    {
                        pArg2->n134 = 1;
                    }
                }
                return;
            }
            if (nLocal4)
            {
                ((void(*)(void*))sub_000000014057A8B0)(&tLocal11);
                return;
            }
            if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal3, pLocal1->n14, 13))
            {
                if (nArg1 == 21 && !((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, 21, 0) && ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal2, 21, 4))
                {
                    void* pLocal18 = ((void*(*)(Object_140384160_in784B0))StrGetStringByKey)(Object_140384160_in784B0((void*)"qstsa3q53"));
                    void* pLocal19 = pArg2;
                    sub_0000000140579D50((Object_140579D50*)pLocal19, pLocal18, 0xE8D);
                }
                else
                {
                    if (!nLocal7 && !nLocal8)
                    {
                        void* pLocal20 = !sub_0000000140369570() ? (void*)"qstsThankYouComeAgain" : (void*)"qstsThankYouComeAgainMulti";
                        void* pLocal21 = ((void*(*)(Object_140384160_in784B0))StrGetStringByKey)(Object_140384160_in784B0(pLocal20));
                        void* pLocal22 = pArg2;
                        sub_0000000140579D50((Object_140579D50*)pLocal22, pLocal21, 0xE8D);
                    }
                }
                return;
            }
            if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal3, pLocal1->n14, 15) && !nLocal7 && !nLocal8)
            {
                void* pLocal23 = !sub_0000000140369570() ? (void*)"qstsThankYouComeAgain" : (void*)"qstsThankYouComeAgainMulti";
                void* pLocal24 = ((void*(*)(Object_140384160_in784B0))StrGetStringByKey)(Object_140384160_in784B0(pLocal23));
                void* pLocal25 = pArg2;
                sub_0000000140579D50((Object_140579D50*)pLocal25, pLocal24, 0xE8D);
            }
        }
    }
}

// 0x0000000140578E70
void sub_0000000140578E70(int nArg1, unsigned char nArg2)
{
    int nLocal1 = 40;
    int nLocal2 = 0;
    ((unsigned char*)g_0000000149DCCEF8)[((Object_140578E70*)sub_0000000140352A80(&nArg1, &nLocal2, &nLocal1))->n00] = nArg2;
}

// 0x0000000140578EC0
bool sub_0000000140578EC0(int nArg1)
{
    if (sub_0000000140736280(nArg1))
    {
        Object_140578EC0 tLocal1;
        Object_140578EC0_1* pLocal2 = (Object_140578EC0_1*)sub_000000014065C9D0(nArg1, &tLocal1);
        if (pLocal2)
        {
            int nLocal3 = pLocal2->n14;
            void* pLocal4 = sub_00000001404BA640();
            if (!pLocal4 || sub_00000001409A5180(pLocal4, nLocal3, 13))
                return false;
            void* pLocal5 = sub_00000001404BA630();
            if (pLocal5 && !sub_00000001409A5180(pLocal5, nLocal3, 1) && !sub_00000001409A5180(pLocal5, nLocal3, 0) && !sub_00000001409A5180(pLocal5, nLocal3, 14))
            {
                if (nArg1 == 1)
                {
                    Object_140578EC0_2 tLocal6;
                    sub_00000001405784B0(nLocal3, (Object_1405784B0*)(&tLocal6));
                    if (tLocal6.n133 >= 5)
                        return false;
                }
                return true;
            }
        }
    }
    return false;
}

// 0x0000000140579000
float sub_0000000140579000(Object_140579000* pArg1)
{
    if (pArg1)
    {
        unsigned char nLocal1 = 0;
        if (pArg1->n02 & 1)
        {
            switch ((int)pArg1->n01)
            {
            case 13:
                sub_000000014053D6B0(((Object_140579000_1*)GetGlobalInitParams())->n9CF, 211, 1);
                break;
            case 23:
                sub_0000000140368D20();
                break;
            case 3:
            {
                void* pLocal2 = sub_00000001415BA5F0();
                    Object_140579000_2 tLocal4;
                void* pLocal3 = &tLocal4;
                void* pLocal5 = sub_00000001404AAC00((Object_1404AAC00*)pLocal3);
                    Object_140579000_3 tLocal7;
                void* pLocal6 = &tLocal7;
                void* pLocal8 = sub_00000001404AAC00((Object_1404AAC00*)pLocal6);
                    Object_140579000_4 tLocal10;
                void* pLocal9 = &tLocal10;
                void* pLocal11 = sub_00000001404AAC00((Object_1404AAC00*)pLocal9);
                    Object_140579000_5 tLocal13;
                void* pLocal12 = &tLocal13;
                void* pLocal14 = sub_00000001404AAC00((Object_1404AAC00*)pLocal12);
                    Object_140579000_6 tLocal16;
                void* pLocal15 = &tLocal16;
                void* pLocal17 = sub_00000001404AAC70((Object_1404AAC70*)pLocal15, (Object_1404AAC70_1*)g_0000000149DCCE88);
                    unsigned char nLocal19;
                void* pLocal18 = Allocator_143E5C680(&nLocal19);
                void* pLocal20 = ((void*(*)(Object_140384160_in784B0))StrGetStringByKey)(Object_140384160_in784B0((void*)"stsa1q3alert"));
                    Object_140579000_7 tLocal21;
                String_143E5C680(&tLocal21, pLocal20, (unsigned long long)pLocal18);
                sub_00000001415BA7C0((Object_14055F7C0*)pLocal2, &tLocal21, 0, 0, (int*)pLocal17, pLocal14, pLocal11, pLocal8, pLocal5, 0);
                FreeBuffer(*(Buffer*)(&tLocal21));
                break;
            }
            case 4:
                sub_000000014039C620((void*)sub_0000000140579E80);
                break;
            case 15:
            {
                void* pLocal22 = sub_00000001415BA5F0();
                    Object_140579000_8 tLocal24;
                void* pLocal23 = &tLocal24;
                void* pLocal25 = sub_00000001404AAC00((Object_1404AAC00*)pLocal23);
                    Object_140579000_9 tLocal27;
                void* pLocal26 = &tLocal27;
                void* pLocal28 = sub_00000001404AAC00((Object_1404AAC00*)pLocal26);
                    Object_140579000_10 tLocal30;
                void* pLocal29 = &tLocal30;
                void* pLocal31 = sub_00000001404AAC00((Object_1404AAC00*)pLocal29);
                    Object_140579000_11 tLocal33;
                void* pLocal32 = &tLocal33;
                void* pLocal34 = sub_00000001404AAC00((Object_1404AAC00*)pLocal32);
                    Object_140579000_12 tLocal36;
                void* pLocal35 = &tLocal36;
                void* pLocal37 = sub_00000001404AAC70((Object_1404AAC70*)pLocal35, (Object_1404AAC70_1*)g_0000000149DCCE88);
                    unsigned char nLocal39;
                void* pLocal38 = Allocator_143E5C680(&nLocal39);
                void* pLocal40 = ((void*(*)(Object_140384160_in784B0))StrGetStringByKey)(Object_140384160_in784B0((void*)"stsa3q1alert"));
                    Object_140579000_13 tLocal41;
                String_143E5C680(&tLocal41, pLocal40, (unsigned long long)pLocal38);
                sub_00000001415BA7C0((Object_14055F7C0*)pLocal22, &tLocal41, 0, 0, (int*)pLocal37, pLocal34, pLocal31, pLocal28, pLocal25, 0);
                FreeBuffer(*(Buffer*)(&tLocal41));
                break;
            }
            case 10:
                sub_0000000140369600();
                break;
            case 33:
                SOUNDINST_PlaySound(237, 0, 0, 0, 0);
            }
        }
        else
        {
            if (pArg1->n02 & 2)
            {
                switch ((int)pArg1->n01)
                {
                case 23:
                {
                    if (!sub_000000014036B040())
                    {
                        sub_0000000140487F00();
                    }
                    else
                    {
                        int nLocal42 = sub_000000014036AEC0();
                        sub_000000014057B090((unsigned short*)(&((Object_140579000_1*)GetGlobalInitParams())->n65C), nLocal42 * 4 + 4);
                    }
                    break;
                }
                case 4:
                    SOUNDINST_PlaySound(241, 0, 0, 0, 0);
                    break;
                case 32:
                    SOUNDINST_PlaySound(217, 0, 0, 0, 0);
                    break;
                case 33:
                    SOUNDINST_PlaySound(243, 0, 0, 0, 0);
                    break;
                case 8:
                case 15:
                case 18:
                case 22:
                case 35:
                    SOUNDINST_PlaySound(7, 0, 0, 0, 0);
                    break;
                case 36:
                {
                    int nLocal43 = sub_000000014036AEC0();
                    sub_000000014057B090((unsigned short*)(&((Object_140579000_1*)GetGlobalInitParams())->n65C), nLocal43 * 4 + 5);
                    void* pLocal44 = sub_0000000140579F00();
                    void* pLocal45 = sub_00000001403980D0(GetMessage(pLocal44));
                    sub_0000000140399FA0((Object_140399FA0*)pLocal45, 1);
                    sub_0000000140390C50((Object_140390C50*)pLocal44);
                }
                }
            }
            else
            {
                if (pArg1->n02 == 16)
                {
                    if (pArg1->n01 == 10)
                    {
                        SOUNDINST_PlaySound(0x998, 0, 0, 0, 0);
                        SOUNDINST_PlaySound(0x9AA, 0, 0, 0, 0);
                    }
                    else
                    {
                        if (pArg1->n01 == 33)
                        {
                            SOUNDINST_PlaySound(pArg1->n04, 0, 0, 0, 0);
                        }
                    }
                }
                else
                {
                    if (pArg1->n02 & 32)
                    {
                        void* pLocal46 = sub_00000001404BA630();
                        if (pArg1->n01 == 32)
                        {
                            sub_0000000140579D30(pArg1->n04);
                            nLocal1 = 1;
                        }
                        else
                        {
                            if (pArg1->n01 == 33)
                            {
                                sub_000000014039C620((void*)sub_0000000140579EC0);
                            }
                            else
                            {
                                if ((pLocal46 && (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal46, 1, 0) || ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal46, 1, 1))) || sub_0000000140579CC0((Object_140579CC0*)pArg1))
                                {
                                }
                                else
                                {
                                    if (pArg1->n01 == 23)
                                    {
                                        sub_000000014057C590(pArg1->n04 < 1 ? 1 : pArg1->n04);
                                    }
                                    else
                                    {
                                        nLocal1 = 1;
                                    }
                                }
                            }
                        }
                    }
                    else
                    {
                        nLocal1 = 1;
                    }
                }
            }
        }
        if (nLocal1)
        {
            sub_00000001404035B0(16, 0);
            if (sub_0000000140336790())
            {
                UiMessage tLocal47{ Str_14035B680((void*)"NotificationMessage", (void*)19), Str_14035B680((void*)"QuestUpdate", (void*)11) };
                sub_00000001407541F0(((void*(*)(Object_140384160_in784B0))StrGetStringByKey)(Object_140384160_in784B0((void*)"QuestLogNotificationController")), &tLocal47);
            }
            int nLocal49;
            Object_140579000_16* pLocal48 = (Object_140579000_16*)((void*(*)(int, int*))sub_000000014065C9D0)(pArg1->n01, &nLocal49);
            if (pLocal48)
            {
                sub_0000000140578E70(nLocal49, pArg1->n03);
                ((int*)g_00000001499679E0)[(unsigned int)pLocal48->n03] = pLocal48->n01;
                Object_140579000_17 tLocal51;
                void* pLocal50 = ((void*(*)(Object_140355A80*, Object_140579000_14, Object_140579000_14))sub_0000000140355A80)((Object_140355A80*)(&tLocal51), Str_14035B680((void*)"QuestLogPanelMessage", (void*)20), Str_14035B680((void*)"SetQuestAlert", (void*)13));
                UISystem::Broadcast((Object_14158E890_2*)sub_000000014040CB30((Object_14040CB30*)pLocal50, &nLocal49));
                sub_0000000140356B90((Object_140356B90*)(&tLocal51));
                if (((unsigned char*)g_0000000149DCCEF8)[nLocal49] == 13)
                {
                    sub_00000001405780D0(pArg1->n01);
                }
                int nLocal52 = pLocal48->n14;
                Object_140579000_18 tLocal53;
                sub_00000001405784B0(nLocal52, (Object_1405784B0*)(&tLocal53));
                void* pLocal54 = sub_00000001404BA630();
                void* pLocal55;
                sub_000000014057A880(&pLocal55, &pLocal54);
                unsigned char nLocal56 = tLocal53.n133 ? true : false;
                if (nLocal56)
                {
                    unsigned int nLocal57 = tLocal53.n133 - 1;
                    void* pLocal58 = sub_0000000140398160(sub_000000014038DFF0(sub_0000000140579F30()));
                    if (pLocal48->p08 && nLocal57 < 14 && nLocal57 >= 0)
                    {
                        int nLocal59 = pLocal48->p08->a04[nLocal57].n02;
                        sub_000000014057B250((Object_14057B250*)pLocal58, nLocal59);
                    }
                    sub_000000014057B1D0((Object_14057B1D0*)pLocal58, nLocal52);
                    sub_000000014057B290((Object_14057B290*)pLocal58, tLocal53.n00);
                    sub_000000014057B210((Object_14057B210*)pLocal58, nLocal57);
                    sub_0000000140399F60((Object_140399F60*)pLocal58, 0);
                }
                if (sub_000000014057AEB0((void***)(&pLocal55), nLocal52))
                {
                    void* pLocal60 = sub_0000000140398160(sub_000000014038DFF0(sub_0000000140579F30()));
                    sub_0000000140399F60((Object_140399F60*)pLocal60, 1);
                }
                if (nLocal56)
                {
                    return sub_0000000140390CE0((Object_140390CE0*)sub_0000000140579F30());
                }
            }
        }
    }
}

// 0x0000000140579C40
void sub_0000000140579C40()
{
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < 5; ++nLocal1)
    {
        g_00000001499679E0[nLocal1] = -1;
    }
}

// 0x0000000140579C80
int sub_0000000140579C80(int nArg1)
{
    if (nArg1 >= 0 && nArg1 < 5)
        return g_00000001499679E0[nArg1];
    else
        return -1;
}

// 0x0000000140579CC0
static unsigned char sub_0000000140579CC0(Object_140579CC0* pArg1)
{
    g_0000000149DCCEE8 = pArg1->n04;
    if (g_0000000149DCCEE8 > 5 || g_0000000149DCCEE8 < 0)
        g_0000000149DCCEE8 = 666;
    if (g_0000000149DCCEE8 != 5)
    {
        g_0000000149DCCEF8[1] = pArg1->b03;
        return 1;
    }
    return 0;
}

// 0x0000000140579D50
static void sub_0000000140579D50(Object_140579D50* pArg1, void* pArg2, unsigned short nArg3)
{
    sub_000000014057A770((Registry_1409A3300*)pArg1->an02, pArg2);
    pArg1->an02[299] = 0;
    pArg1->n12E = nArg3;
    pArg1->n134 = 3;
}

// 0x0000000140579DC0
static void sub_0000000140579DC0(Object_140579DC0* pArg1, bool bArg2, int nArg3, Object_140579DC0_1* pArg4, void* pArg5)
{
    g_0000000149DCCF28[nArg3] = bArg2;
    pArg1->n00 = pArg4->n00;
    pArg1->b133 = bArg2;
    sub_0000000140579D50((Object_140579D50*)pArg1, pArg5 ? pArg5 : StrGetStringById(pArg4->at06[bArg2 - 1].n00), (pArg4->at06[bArg2 - 1].n02));
}

// 0x0000000140579E80
static void sub_0000000140579E80(void* pArg1)
{
    if ((short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\ProgressionHelper.cpp", 420) == 146)
    {
        sub_00000001409F4720((UNIT*)pArg1, 0);
    }
}

// 0x0000000140579EC0
static void sub_0000000140579EC0(void* pArg1)
{
    if ((short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\ProgressionHelper.cpp", 428) == 527)
    {
        sub_00000001409F4720((UNIT*)pArg1, 0);
    }
}

// 0x000000014057A700
int sub_000000014057A700(char (&szTo)[0x12C], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = bcVSPrintf(szTo, 0x12C, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x000000014057A770
void sub_000000014057A770(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)300, (const char*)pArg2);
}

// 0x000000014057A8B0
static void sub_000000014057A8B0(Object_14057A8B0_1* pArg1)
{
    if (pArg1->p00->n00 != ((unsigned char*)g_0000000149DCCF28)[pArg1->p08->n00])
    {
        pArg1->p10->p00->n132 = 1;
    }
    if (pArg1->p18->p00->n00 == 0xE82)
    {
        sub_0000000140579DC0((Object_140579DC0*)pArg1->p10->p00, *(bool*)&pArg1->p00->n00, pArg1->p08->n00, (Object_140579DC0_1*)pArg1->p18->p00, 0);
        if (pArg1->p00->n00 - 1 == 2 || pArg1->p00->n00 - 1 == 3)
        {
            if (g_0000000149DCCEE8 > 1)
            {
                int nLocal1 = g_0000000149DCCEE8;
                void* pLocal2 = ((void*(*)(Object_140384160_in784B0))StrGetStringByKey)(Object_140384160_in784B0((void*)"qstsa1q14"));
                void* pLocal3 = &pArg1->p10->p00->n02;
                sub_000000014057A700(*(char(*)[0x12C])pLocal3, (char const*)pLocal2, nLocal1);
            }
            else
            {
                void* pLocal4 = ((void*(*)(Object_140384160_in784B0))StrGetStringByKey)(Object_140384160_in784B0((void*)"qstsa1q140"));
                void* pLocal5 = &pArg1->p10->p00->n02;
                sub_000000014057A770((Registry_1409A3300*)pLocal5, pLocal4);
            }
        }
    }
    else
    {
        unsigned short nLocal6 = 0;
        if ((!pArg1->p20->n00 && !pArg1->p28->n00 && !pArg1->p30->n00 && pArg1->p38->p00 && ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pArg1->p38->p00, pArg1->p40->p00->n14, 13) && pArg1->p08->n00 != 19) || ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pArg1->p48->p00, pArg1->p40->p00->n14, 14))
        {
            nLocal6 = (unsigned short)(!sub_0000000140369570() ? 0xE91 : 0xE92);
        }
        else
        {
            nLocal6 = pArg1->p18->p00->a04[pArg1->p00->n00 - 1].n02;
            if (nLocal6 == 0xE8F && !sub_0000000140369570())
            {
                nLocal6 = 0xE91;
            }
        }
        void* pLocal7 = StrGetStringById(nLocal6);
        void* pLocal8 = pArg1->p18->p00;
        int nLocal9 = pArg1->p08->n00;
        unsigned char nLocal10 = pArg1->p00->n00;
        void* pLocal11 = pArg1->p10->p00;
        sub_0000000140579DC0((Object_140579DC0*)pLocal11, *(bool*)&nLocal10, nLocal9, (Object_140579DC0_1*)pLocal8, pLocal7);
        if (pArg1->p18->p00->n00 == 0x585E && nLocal6 == 0x5860)
        {
            if (!g_0000000149DCCEF0)
            {
                void* pLocal12 = ((void*(*)(Object_140384160_in784B0))StrGetStringByKey)(Object_140384160_in784B0((void*)"qstsThankYouComeAgain"));
                void* pLocal13 = &pArg1->p10->p00->n02;
                sub_000000014057A700(*(char(*)[0x12C])pLocal13, "%s", pLocal12);
            }
            else
            {
                int nLocal14 = g_0000000149DCCEF0;
                void* pLocal15 = StrGetStringById(nLocal6);
                void* pLocal16 = &pArg1->p10->p00->n02;
                sub_000000014057A700(*(char(*)[0x12C])pLocal16, (char const*)pLocal15, nLocal14);
            }
        }
    }
    if (pArg1->p00->n00 == 13)
    {
        pArg1->p10->p00->n134 = pArg1->p50->n00 != 0;
    }
}

// 0x000000014057AEB0
static bool sub_000000014057AEB0(void*** pArg1, int nArg2)
{
    if (!**pArg1)
        return false;
    unsigned char nLocal1 = sub_00000001409A5180(**pArg1, nArg2, 12) ? true : false;
    unsigned char nLocal2 = sub_00000001409A5180(**pArg1, nArg2, 13) ? true : false;
    unsigned char nLocal3 = sub_00000001409A5180(**pArg1, nArg2, 15) ? true : false;
    unsigned char nLocal4 = sub_00000001409A5180(**pArg1, nArg2, 0) ? true : false;
    unsigned char nLocal5 = nArg2 != 1 && nArg2 != 3 && nArg2 != 20 && nArg2 != 27 && nArg2 != 35 && nArg2 != 38 ? false : true;
    bool bLocal6 = !nLocal5 && !nLocal3 && (nLocal4 || nLocal1 || nLocal2) ? true : false;
    return bLocal6;
}

