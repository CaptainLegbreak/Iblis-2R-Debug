// Source/D2Client/UI/showitems_controller.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 28 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Client/UIPrivate.h"


struct D2SettingStrc;
struct Element_143FC6DB0;
struct Object_140391BE0;
struct Object_1403A8960;
struct Object_14041E4B0;
struct Object_14041E610;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14048D020;
struct Object_1406427E0;
struct Object_1406BDE90;
struct Object_14090BA80;
struct Object_14141D640;
struct Object_142A47E70;
struct Object_143FC2D40;
struct Object_143FC2D40_1;
struct Object_143FC2D80;
struct Object_143FC3EB0;
struct Object_143FC4110;
struct Object_143FC4110_1;
struct Object_143FC4110_2;
struct Object_143FC4110_3;
struct Object_143FC4110_4;
struct Object_143FC4110_5;
struct Object_143FC4110_6;
struct Object_143FC4110_7;
struct Object_143FC4A40;
struct Object_143FC4A40_1;
struct Object_143FC4A40_2;
struct Object_143FC4A40_3;
struct Object_143FC4D30;
struct Object_143FC4D30_1;
struct Object_143FC4D30_2;
struct Object_143FC4D30_3;
struct Object_143FC4D30_4;
struct Object_143FC4D30_5;
struct Object_143FC4D30_6;
struct Object_143FC4D30_7;
struct Object_143FC5540;
struct Object_143FC5620;
struct Object_143FC5670;
struct Object_143FC56D0;
struct Object_143FC5750;
struct Object_143FC5830;
struct Object_143FC5E20;
struct Object_143FC5EA0;
struct Object_143FC5EA0_1;
struct Object_143FC6B90;
struct Object_143FC6B90_1;
struct Object_143FC6C10;
struct Object_143FC6C50;
struct Object_143FC6D00;
struct Object_143FC6F70;
struct Object_143FC6F70_1;
struct Object_143FC6FC0;
struct Object_143FC6FC0_1;
struct Object_143FC7180;
struct Object_143FC7180_1;
struct Object_143FC7270;
struct Object_143FC7330;
struct Object_143FC7330_1;
struct Object_143FC7C20;
struct Object_143FC7C20_1;
struct Object_143FC7D50;
struct Object_143FC7D50_1;
struct Object_143FC7E10;
struct Object_143FC7E10_1;
struct Object_143FC7E10_2;
struct Object_143FC83C0;
struct Object_143FC83C0_1;
struct Object_143FC8410;
struct Object_143FC8410_1;
struct Object_143FC8460;
struct Object_143FC8510;
struct TargetingController;
struct Vector_143FC6DB0;
struct sub_0000000143FC7A40_Vector;


struct Object_143FC4110
{
    char _unk0x00[0x2918];
    unsigned char n2918;                // 0x2918
    char _unk0x2919[0x17];
    unsigned char n2930;                // 0x2930
};
#pragma pack(push, 1)
struct Object_143FC4110_1
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    void* p0C;                          // 0x0C
    unsigned char n14;                  // 0x14
};
#pragma pack(pop)
struct Object_143FC4110_2
{
    void* p00;                          // 0x00
};
struct Object_143FC4110_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(push, 1)
struct Object_143FC4110_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    void* p0C;                          // 0x0C
    unsigned char n14;                  // 0x14
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_143FC4110_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    void* p0C;                          // 0x0C
    bool n14;                           // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
};
#pragma pack(pop)
struct Object_143FC4110_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143FC4110_7
{
    unsigned char n00;                  // 0x00
};
struct Object_143FC4A40
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143FC4A40_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_143FC4A40_2
{
    void* _unk0x00[2];
};
struct Object_143FC4A40_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143FC4D30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2917];
    unsigned char n2918;                // 0x2918
};
struct Object_143FC4D30_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int n0C;                            // 0x0C
    void* _unk0x10[1];
    int _unk0x18;
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[19];
    int _unk0xC0;
    unsigned char nC4;                  // 0xC4
    unsigned char _unk0xC5;
    unsigned short _unk0xC6;
    void* _unk0xC8[21];
};
struct Object_143FC4D30_2
{
    long long _unk0x00[20];
};
struct Object_143FC4D30_3
{
    long long _unk0x00[20];
};
struct Object_143FC4D30_4
{
    long long _unk0x00[3];
};
struct Object_143FC4D30_5
{
    void* _unk0x00[2];
};
struct Object_143FC4D30_6
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x10];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x11F];
    unsigned char n144;                 // 0x144
};
struct Object_143FC4D30_7
{
    long long _unk0x00[2];
};
struct Object_143FC5540
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143FC5620
{
    char _unk0x00[0x148];
};
struct Object_143FC5670
{
    char _unk0x00[0x148];
};
struct Object_143FC56D0
{
    char _unk0x00[0x148];
};
struct Object_143FC5750
{
    char _unk0x00[0x148];
};
struct Object_143FC5830
{
    char _unk0x00[0x148];
};
struct Object_143FC5E20
{
    void* _unk0x00[41];
};
struct Object_143FC5EA0
{
    char _unk0x00[0x148];
};
struct Object_143FC5EA0_1
{
    char _unk0x00[0x148];
};
struct Object_143FC6B90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x11F];
    unsigned char n144;                 // 0x144
};
struct Object_143FC6B90_1
{
    long long _unk0x00[2];
};
struct Object_143FC6C10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xC];
    unsigned char n14;                      // 0x14
};
struct Object_143FC6C50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2917];
    unsigned char n2918;                // 0x2918
    char _unk0x2919[0x17];
    unsigned char n2930;                // 0x2930
};
struct Object_143FC6D00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2917];
    unsigned char n2918;                    // 0x2918
};
struct Object_143FC6F70
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};
struct Object_143FC6F70_1
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};
struct Object_143FC6FC0
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
};
struct Object_143FC6FC0_1
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
};
struct Object_143FC7180
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_143FC7180_1
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_143FC7270
{
    char _unk0x00[0x1F90];
    int n1F90;                              // 0x1F90
};
struct Object_143FC7330
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143FC7330_1
{
    long long _unk0x00[41];
};
struct Object_143FC7C20
{
    char _unk0x00[0x148];
};
struct Object_143FC7C20_1
{
    Object_143FC7C20* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_143FC7D50
{
    char _unk0x00[0x148];
};
struct Object_143FC7D50_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_143FC7E10
{
    char _unk0x00[0x148];
};
struct Object_143FC7E10_1
{
    Object_143FC7E10* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_143FC7E10_2
{
    Object_143FC7E10* p00;                  // 0x00
    Object_143FC7E10* p08;                  // 0x08
    Object_143FC7E10* p10;                  // 0x10
};
struct Object_143FC83C0
{
    void* _unk0x00[2];
};
struct Object_143FC83C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143FC8410
{
    void* _unk0x00[2];
};
struct Object_143FC8410_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143FC8460
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned long long n10;             // 0x10
};
struct Object_143FC8510
{
    void* sub_0000000143FC8510(unsigned long long, void*);   // 0x0000000143FC8510
    void* _unk0x00[1];
};
struct TargetingController
{
    static bool UnitTestSelect(void*, void*, void*);   // 0x00000001405E6090
};
struct Vector_143FC6DB0
{
    Element_143FC6DB0& operator[](unsigned long long);   // 0x0000000143FC6DB0
    void* _unk0x00[1];
};
struct sub_0000000143FC7A40_Vector
{
    void sub_0000000143FC7A40();   // 0x0000000143FC7A40
    void* _unk0x00[1];
};

extern char g_000000014ABD0238[];   // 0x000000014ABD0238
// iblis: differs this file reads it as another type



bool sub_0000000143FC6FC0(void* pArg1, Object_143FC6FC0* pArg2, Object_143FC6FC0_1* pArg3);
bool sub_0000000143FC7180(void* pArg1, Object_143FC7180* pArg2, Object_143FC7180_1* pArg3);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143FC4110
void sub_0000000143FC4110(Object_143FC4110* pArg1)
{
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal2)
    {
        return;
    }
    void* pLocal3 = UnitGetRoom((UNIT*)pLocal2);
    if (!pLocal3)
    {
        return;
    }
    unsigned char nLocal4 = sub_0000000140336790() ? (unsigned char)sub_000000014048D020((Object_14048D020*)sub_000000014051D4C0()) : sub_00000001404032B0(12);
    if (sub_00000001404892D0() && !nLocal4)
    {
        sub_0000000143FC7980(&pArg1->n2918);
        return;
    }
    int nLocal6;
    void* pLocal5;
    RoomGetClientRooms((ROOM*)((Object_14090BA80*)pLocal3), (ROOM***)(&pLocal5), &nLocal6);
    void* pLocal7;
    sub_0000000140391BE0((UNIT*)pLocal2, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal7)));
    void* pLocal8 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    void* pLocal9;
    sub_000000014113BD50(pLocal8, pLocal2, &pLocal9, 0);
    void* pLocal10 = &pArg1->n2918;
    void* pLocal11;
    sub_0000000143FC7940(pLocal10, &pLocal11);
    void* pLocal13;
    void* pLocal12;
    for (; (pLocal12 = &pArg1->n2918, sub_0000000143FC6D60(&pLocal11, sub_0000000143FC7B80(pLocal12, &pLocal13))); sub_0000000143FC6E80(&pLocal11))
    {
        Object_143FC4110_1* pLocal14 = (Object_143FC4110_1*)sub_0000000143FC6E20(&pLocal11);
        void* pLocal15 = UnitGetFromId(pLocal14->n04, 4);
        if (!pLocal15)
        {
            void* pLocal16 = &pArg1->n2918;
            void* pLocal18;
            void* pLocal17 = ((Object_143FC4110_2*)sub_0000000143FC6EE0(&pLocal11, &pLocal18, 0))->p00;
            void* pLocal19;
            sub_0000000143FC7BC0(pLocal16, &pLocal19, pLocal17);
            continue;
        }
        if (pLocal14->n00 < (unsigned int)sub_0000000140369110())
        {
            void* pLocal20 = &pArg1->n2918;
            void* pLocal22;
            void* pLocal21 = ((Object_143FC4110_2*)sub_0000000143FC6EE0(&pLocal11, &pLocal22, 0))->p00;
            void* pLocal23;
            sub_0000000143FC7BC0(pLocal20, &pLocal23, pLocal21);
            continue;
        }
        if (!pArg1->n2930 && nLocal4)
        {
            void* pLocal24 = sub_0000000140642760();
            if (!sub_00000001406427E0((Object_1406427E0*)pLocal24, pLocal15))
            {
                void* pLocal25 = &pArg1->n2918;
                void* pLocal27;
                void* pLocal26 = ((Object_143FC4110_2*)sub_0000000143FC6EE0(&pLocal11, &pLocal27, 0))->p00;
                void* pLocal28;
                sub_0000000143FC7BC0(pLocal25, &pLocal28, pLocal26);
                continue;
            }
        }
        void* pLocal29;
        sub_0000000140391BE0((UNIT*)pLocal15, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal29)));
        pLocal14->p0C = pLocal29;
        void* pLocal30 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal29), (Object_140388C40_2*)(&pLocal7));
        pLocal14->f08 = sub_0000000140396180((Object_140396180*)(&pLocal30));
        pLocal14->n14 = 0;
    }
    pArg1->n2930 = nLocal4;
    void* pLocal31 = &pArg1->n2918;
    void* pLocal32;
    sub_0000000143FC7B80(pLocal31, &pLocal32);
    void* pLocal33 = GetLootTarget((TargetingController*)sub_00000001403A8AB0(sub_000000014051D4C0()));
    if (!pLocal33)
    {
        void* pLocal34 = sub_00000001403A8AB0(sub_000000014051D4C0());
        pLocal33 = GetInteractionTarget((TargetingController*)pLocal34, nLocal1);
    }
    unsigned int nLocal35 = 0;
    for (; nLocal35 < (unsigned int)nLocal6; ++nLocal35)
    {
        void* pLocal36 = sub_000000014090E170((void*)((long long*)pLocal5)[nLocal35]);
        for (; pLocal36; pLocal36 = sub_00000001409F4150((UNIT*)pLocal36))
        {
            if (!UnitTestFlagEx((UNIT*)pLocal36, 128))
            {
                continue;
            }
            if (UnitGetType((UNIT*)pLocal36) != 4)
            {
                continue;
            }
            if (nLocal4)
            {
                void* pLocal37 = sub_0000000140642760();
                if (!sub_00000001406427E0((Object_1406427E0*)pLocal37, pLocal36))
                {
                    continue;
                }
            }
            unsigned char nLocal38 = 0;
            if (UnitGetMode((UNIT const*)pLocal36) == 5)
            {
                nLocal38 = 1;
            }
            unsigned char nLocal39 = 0;
            if (UnitGetMode((UNIT const*)pLocal36) == 3)
            {
                if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001404528A0()) && ITEMSGetType(pLocal36) == 4)
                {
                    void* pLocal40 = sub_00000001403A8960((Object_1403A8960*)sub_000000014051D4C0());
                    nLocal39 = sub_00000001405EFA50(pLocal40, (UNIT*)pLocal36);
                }
                else
                {
                    void* pLocal41 = sub_00000001403A8AB0(sub_000000014051D4C0());
                    nLocal39 = (unsigned char)TargetingController::UnitTestSelect(pLocal41, pLocal2, pLocal36);
                }
            }
            if (!nLocal4 && !nLocal38 && !nLocal39)
            {
                continue;
            }
            void* pLocal42;
            sub_0000000140391BE0((UNIT*)pLocal36, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal42)));
            unsigned char nLocal43 = 1;
            int nLocal44 = UnitGetIdEx((UNIT*)pLocal36, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\showitems_controller.cpp", 307);
            Object_143FC4110_3 tLocal45;
            tLocal45.f00 = 0.0f;
            tLocal45.f04 = 0.0f;
            sub_000000014113BD50(pLocal8, pLocal36, &tLocal45, 0);
            void* pLocal46 = &pArg1->n2918;
            void* pLocal47;
            sub_0000000143FC7940(pLocal46, &pLocal47);
            for (; sub_0000000143FC6D60(&pLocal47, &pLocal32); sub_0000000143FC6E80(&pLocal47))
            {
                if (((Object_143FC4110_4*)sub_0000000143FC6E20(&pLocal47))->n04 == nLocal44)
                {
                    if (nLocal39)
                    {
                        int nLocal48 = sub_0000000140369110();
                        int nLocal49 = nLocal48 + sub_0000000143FC7270((Object_143FC7270*)sub_000000014051D4C0());
                        ((Object_143FC4110_4*)sub_0000000143FC6E20(&pLocal47))->n00 = nLocal49;
                    }
                    void* pLocal50 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal42), (Object_140388C40_2*)(&pLocal7));
                    float fLocal51 = sub_0000000140396180((Object_140396180*)(&pLocal50));
                    ((Object_143FC4110_4*)sub_0000000143FC6E20(&pLocal47))->f08 = fLocal51;
                    void* pLocal52 = pLocal42;
                    ((Object_143FC4110_4*)sub_0000000143FC6E20(&pLocal47))->p0C = pLocal52;
                    ((Object_143FC4110_4*)sub_0000000143FC6E20(&pLocal47))->n14 = pLocal33 == pLocal36 ? 1 : 0;
                    nLocal43 = 0;
                }
            }
            if (nLocal43)
            {
                Object_143FC4110_5 tLocal53;
                sub_0000000143FC6C10((Object_143FC6C10*)(&tLocal53));
                tLocal53.n04 = nLocal44;
                tLocal53.n00 = sub_0000000140369110();
                if (nLocal38 || nLocal39)
                {
                    tLocal53.n00 += sub_0000000143FC7270((Object_143FC7270*)sub_000000014051D4C0());
                }
                void* pLocal54 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal42), (Object_140388C40_2*)(&pLocal7));
                tLocal53.f08 = sub_0000000140396180((Object_140396180*)(&pLocal54));
                tLocal53.p0C = pLocal42;
                tLocal53.n14 = pLocal33 == pLocal36;
                void* pLocal55 = &pArg1->n2918;
                sub_0000000143FC8340(pLocal55, &tLocal53);
            }
        }
    }
    sub_0000000143FC8670(&pArg1->n2918);
    if (sub_0000000143FC8630(&pArg1->n2918) > (void*)32)
    {
        void* pLocal56 = &pArg1->n2918;
        sub_0000000143FC8460((Object_143FC8460*)pLocal56, 32);
    }
    Object_143FC4110_6 tLocal58 = {};
    void* pLocal57 = &pArg1->n2918;
    sub_0000000143FC6590(pLocal57, tLocal58.n00);
    Object_143FC4110_7 tLocal60 = {};
    void* pLocal59 = &pArg1->n2918;
    sub_0000000143FC6260(pLocal59, tLocal60.n00);
}

// 0x0000000143FC4A40
bool sub_0000000143FC4A40(void* pArg1, Object_143FC4A40* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg4;
    int nLocal2 = nArg3;
    int nLocal3 = 6;
    int nLocal4 = sub_00000001403487C0() - 49;
    if (sub_000000014041E520(pArg2) < nLocal1)
    {
        pArg2->n00 = 6;
        pArg2->n08 = pArg2->n08 + nLocal1 - pArg2->n00;
    }
    if (sub_000000014041E670(pArg2) < nLocal3)
    {
        pArg2->n04 = 6;
        pArg2->n0C = pArg2->n0C + nLocal3 - pArg2->n04;
    }
    if (sub_000000014041E610((Object_14041E610*)pArg2) >= nLocal2)
    {
        int nLocal5 = sub_000000014041E610((Object_14041E610*)pArg2) - (nLocal2 - 1);
        pArg2->n00 -= nLocal5;
    }
    if (sub_000000014041E4B0((Object_14041E4B0*)pArg2) >= nLocal4)
    {
        int nLocal6 = sub_000000014041E4B0((Object_14041E4B0*)pArg2) - nLocal4;
        pArg2->n04 -= nLocal6;
    }
    int nLocal7 = 0;
    unsigned char nLocal8 = 1;
    while (nLocal8 && (void*)(long long)nLocal7 < sub_0000000143FC8650(pArg1))
    {
        nLocal8 = 0;
        int nLocal9 = 0;
        for (; (void*)(long long)nLocal9 < sub_0000000143FC8650(pArg1); ++nLocal9)
        {
            void* pLocal10 = pArg1;
            if (((Object_143FC4A40_1*)&((Vector_143FC6DB0*)pLocal10)->operator[]((long long)nLocal9))->n10 == -1)
            {
                continue;
            }
            void* pLocal11 = pArg1;
            Object_143FC4A40_2 tLocal12;
            if (!sub_000000014141D640((Object_14141D640*)sub_000000014141D4C0(&tLocal12, pArg2, &((Vector_143FC6DB0*)pLocal11)->operator[]((long long)nLocal9))))
            {
                void* pLocal13 = pArg1;
                void* pLocal16;
                int nLocal15 = sub_000000014041E670(&((Vector_143FC6DB0*)pLocal13)->operator[]((long long)nLocal9)) - ((Object_143FC4A40_3*)sub_000000014041E630((Object_14041E630_1*)pArg2, (Object_14041E630*)(&pLocal16)))->n04 - 1;
                int nLocal17 = sub_000000014041E520(pArg2);
                sub_00000001406BDE90((Object_1406BDE90*)pArg2, nLocal17, nLocal15);
                nLocal8 = 1;
            }
        }
        ++nLocal7;
    }
    return true;
}

// 0x0000000143FC4D30
void sub_0000000143FC4D30(Object_143FC4D30* pArg1)
{
    unsigned char nLocal1 = 0;
    sub_0000000143FC4110((Object_143FC4110*)pArg1);
    ((sub_0000000143FC7A40_Vector*)(&pArg1->n00))->sub_0000000143FC7A40();
    Object_143FC4D30_1 tLocal2;
    sub_0000000143FC6B90((Object_143FC6B90*)(&tLocal2.n20));
    void* pLocal3 = sub_0000000143FC2D80((Object_143FC2D80*)sub_000000014158F810());
    Object_143FC4D30_3 tLocal4;
    *(Object_143FC4D30_2*)(&tLocal2.nC4) = *(Object_143FC4D30_2*)sub_0000000143FC2D40((Object_143FC2D40_1*)pLocal3, (Object_143FC2D40*)(&tLocal4));
    void* pLocal5 = pArg1;
    ((Object_143FC8510*)pLocal5)->sub_0000000143FC8510((unsigned long long)sub_0000000143FC8630(&pArg1->n2918), &tLocal2.n20);
    int nLocal6 = 0;
    int nLocal7 = 0;
    sub_00000001406BCED0(&nLocal6, &nLocal7);
    int nLocal8 = 0;
    void* pLocal9 = &pArg1->n2918;
    void* pLocal10;
    sub_0000000143FC83C0((Object_143FC83C0_1*)pLocal9, &pLocal10);
    void* pLocal11;
    for (; (pLocal11 = &pArg1->n2918, sub_0000000143FC55C0(&pLocal10, sub_0000000143FC8410((Object_143FC8410_1*)pLocal11, &tLocal2))); sub_0000000143FC6EB0(&pLocal10))
    {
        *(Object_143FC4D30_4*)(&tLocal2.n08) = *(Object_143FC4D30_4*)sub_0000000143FC6E40(&pLocal10);
        void* pLocal12 = UnitGetFromId(tLocal2.n0C, 4);
        void* pLocal13 = pArg1;
        Object_143FC4D30_6* pLocal14 = (Object_143FC4D30_6*)&((Vector_143FC6DB0*)pLocal13)->operator[]((long long)nLocal8);
        if (UnitGetMode((UNIT const*)pLocal12) != 3)
        {
            continue;
        }
        Object_143FC4D30_5 tLocal15;
        sub_000000014041BE00(&tLocal15);
        if (!sub_00000001406BD0A0(pLocal12, (Object_1406BD0A0_1*)(&pLocal14->n24), (Object_1406BD0A0_5*)(&tLocal15), nLocal6, nLocal7, 0))
        {
            continue;
        }
        unsigned char nLocal16 = 1;
        nLocal16 = (unsigned char)((bool(*)(void*, void*, int, int, int))sub_0000000143FC4A40)(pArg1, &tLocal15, nLocal7, nLocal6, nLocal8);
        if (sub_000000014041E610((Object_14041E610*)(&tLocal15)) > nLocal7 || sub_000000014041E520(&tLocal15) < nLocal6)
        {
            nLocal16 = 0;
        }
        if (!nLocal16)
        {
            continue;
        }
        *(Object_143FC4D30_7*)pLocal14 = *(Object_143FC4D30_7*)(&tLocal15);
        pLocal14->n10 = UnitGetIdEx((UNIT*)pLocal12, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\showitems_controller.cpp", 411);
        pLocal14->n144 = tLocal2.n1C;
        nLocal1 = (unsigned char)sub_0000000143FC3EB0(pArg1, (Object_143FC3EB0*)pLocal14, nLocal1);
        ++nLocal8;
    }
}

// 0x0000000143FC5540
void* sub_0000000143FC5540(Object_143FC5540* pArg1)
{
    __stosb((unsigned char*)(&pArg1->n10), 0, 24);
    sub_0000000143FC6C10((Object_143FC6C10*)(&pArg1->n10));
    return pArg1;
}

// 0x0000000143FC5620
void sub_0000000143FC5620(Object_143FC5620* pArg1, Object_143FC5620* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000143FC5670
void* sub_0000000143FC5670(Object_143FC5670* pArg1, Object_143FC5670* pArg2, void* pArg3, unsigned char nArg4)
{
    return ((void*(*)(void*, void*, void*))sub_0000000143FC5830)(pArg1, (void*)(pArg2 - pArg1), pArg3);
}

// 0x0000000143FC56D0
void sub_0000000143FC56D0(Object_143FC56D0* pArg1, Object_143FC56D0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        unsigned char nLocal1;
        unsigned char nLocal2 = nLocal1;
        void* pLocal3 = sub_0000000143FC57D0(pArg1);
        sub_0000000143FC5620((Object_143FC5620*)pLocal3, (Object_143FC5620*)pArg3, nLocal2);
    }
}

// 0x0000000143FC5750
void* sub_0000000143FC5750(Object_143FC5750* pArg1, Object_143FC5750* pArg2, Object_143FC5750* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}

// 0x0000000143FC5830
void* sub_0000000143FC5830(Object_143FC5830* pArg1, long long nArg2, Object_143FC5830* pArg3)
{
    for (; nArg2 > 0; --nArg2, ++pArg1)
    {
        *pArg1 = *pArg3;
    }
    return pArg1;
}

// 0x0000000143FC5E20
void* sub_0000000143FC5E20(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 328;
    memcpy(pArg3, pArg1, nLocal1 * 328);
    return &((Object_143FC5E20*)pArg3)[nLocal1];
}

// 0x0000000143FC5EA0
void* sub_0000000143FC5EA0(Object_143FC5EA0* pArg1, Object_143FC5EA0* pArg2, Object_143FC5EA0_1* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(Object_143FC5EA0_1*)sub_0000000143FC5E10(pArg2);
    }
    return pArg3;
}

// 0x0000000143FC6B90
void* sub_0000000143FC6B90(Object_143FC6B90* pArg1)
{
    sub_000000014041BE00(&pArg1->n00);
    pArg1->n10 = -1;
    *(Object_143FC6B90_1*)(&pArg1->n14) = *(Object_143FC6B90_1*)g_000000014ABD0238;
    sub_0000000143FC2980(&pArg1->n24);
    pArg1->n144 = 0;
    return pArg1;
}

// 0x0000000143FC6C10
void* sub_0000000143FC6C10(Object_143FC6C10* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = -1;
    pArg1->n14 = 0;
    return pArg1;
}

// 0x0000000143FC6C50
void* sub_0000000143FC6C50(Object_143FC6C50* pArg1)
{
    sub_0000000143FC69F0(&pArg1->n00);
    sub_0000000143FC6A60(&pArg1->n2918);
    pArg1->n2930 = 0;
    return pArg1;
}

// 0x0000000143FC6D00
void sub_0000000143FC6D00(Object_143FC6D00* pArg1)
{
    sub_0000000143FC6CC0(&pArg1->n2918);
    sub_0000000143FC6CA0(&pArg1->n00);
}

// 0x0000000143FC6E40
void* sub_0000000143FC6E40(void** pArg1)
{
    void* pLocal1 = *pArg1;
    return sub_0000000143FC6E20(sub_0000000143FC6F40(&pLocal1));
}

// 0x0000000143FC6F70
bool sub_0000000143FC6F70(Object_143FC6F70_1* pArg1, Object_143FC6F70* pArg2)
{
    return pArg2->f08 > pArg1->f08;
}

// 0x0000000143FC6FC0
bool sub_0000000143FC6FC0(void* pArg1, Object_143FC6FC0* pArg2, Object_143FC6FC0_1* pArg3)
{
    return (int)pArg2->f10 < (int)pArg3->f10;
}

// 0x0000000143FC7180
bool sub_0000000143FC7180(void* pArg1, Object_143FC7180* pArg2, Object_143FC7180_1* pArg3)
{
    return (int)pArg2->f0C < (int)pArg3->f0C;
}

// 0x0000000143FC7270
int sub_0000000143FC7270(Object_143FC7270* pArg1)
{
    return pArg1->n1F90;
}

// 0x0000000143FC7330
void sub_0000000143FC7330(Object_143FC7330* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143FC5650(pArg1->p00, (Object_143FC7330_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000143FC72D0(pArg1);
}

// 0x0000000143FC7C20
void* sub_0000000143FC7C20(Object_143FC7C20_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_143FC7C20* pLocal3 = (Object_143FC7C20*)sub_0000000143FC5E20(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_0000000143FC5650(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x0000000143FC7D50
void* sub_0000000143FC7D50(Object_143FC7D50** pArg1, Object_143FC7D50* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_143FC7D50_1 tLocal2;
    ((void*(*)(void*, void*, void*, void*))sub_0000000143FC7E10)(pArg1, &tLocal2, pArg2, pArg3);
    sub_0000000143FC57F0(tLocal2.p00, tLocal2.p08, pArg4);
    sub_0000000143FC56D0((Object_143FC56D0*)(tLocal2.p08), (Object_143FC56D0*)(tLocal2.p10), pArg4);
    return &(*pArg1)[nLocal1];
}

// 0x0000000143FC7E10
void* sub_0000000143FC7E10(Object_143FC7E10_1* pArg1, Object_143FC7E10_2* pArg2, Object_143FC7E10* pArg3, long long nArg4)
{
    Object_143FC7E10* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_143FC7E10_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_0000000143FC5750((Object_143FC5750*)((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 328)), (Object_143FC5750*)(&pArg1->p00[nLocal3]), (Object_143FC5750*)(&pArg1->p00[nLocal3]), nLocal5);
            sub_0000000143FC5EA0((Object_143FC5EA0*)pLocal1, (Object_143FC5EA0*)((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 328)), (Object_143FC5EA0_1*)(&pArg1->p00[nLocal3]));
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_0000000143FC5750((Object_143FC5750*)pLocal1, (Object_143FC5750*)(&pArg1->p00[nLocal3]), (Object_143FC5750*)(&(&pArg1->p00[nLocal2])[nArg4]), nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_0000000143FC7470(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_143FC7E10* pLocal9 = (Object_143FC7E10*)sub_0000000143FC5750((Object_143FC5750*)(pArg1->p00), (Object_143FC5750*)pLocal1, (Object_143FC5750*)pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_0000000143FC5750((Object_143FC5750*)pLocal1, (Object_143FC5750*)(&pArg1->p00[nLocal3]), (Object_143FC5750*)(&pLocal9[nArg4]), nLocal10);
        unsigned char nLocal11;
        sub_0000000143FC5650(pArg1->p00, &pArg1->p00[nLocal3], nLocal11);
        sub_0000000143FC72D0(pArg1);
        sub_0000000143FC7710(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}

// 0x0000000143FC82B0
void* sub_0000000143FC82B0(void* pArg1)
{
    return (void*)0x63E7063E7063E7;
}

// 0x0000000143FC83C0
void* sub_0000000143FC83C0(Object_143FC83C0_1* pArg1, void* pArg2)
{
    Object_143FC83C0 tLocal1;
    sub_0000000143FC6B30(pArg2, *(void**)sub_0000000143FC6AC0(&tLocal1, &pArg1->n00));
    return pArg2;
}

// 0x0000000143FC8410
void* sub_0000000143FC8410(Object_143FC8410_1* pArg1, void* pArg2)
{
    Object_143FC8410 tLocal1;
    sub_0000000143FC6B30(pArg2, *(void**)sub_0000000143FC6AC0(&tLocal1, pArg1->p08));
    return pArg2;
}

// 0x0000000143FC8460
void sub_0000000143FC8460(Object_143FC8460* pArg1, unsigned long long nArg2)
{
    while (pArg1->n10 < nArg2)
    {
        void* pLocal1 = sub_0000000143FC7290(pArg1);
        void* pLocal2 = operator new(40, pLocal1);
        sub_0000000143FC5540((Object_143FC5540*)pLocal2);
        sub_0000000143FC7690(pArg1, pLocal1, &pArg1->n00);
    }
    while (pArg1->n10 > nArg2)
    {
        sub_0000000143FC82D0(pArg1);
    }
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143FC6DB0, 0x0000000143FC7A40, 0x0000000143FC8510
