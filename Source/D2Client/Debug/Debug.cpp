// Source/D2Client/Debug/Debug.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 21 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <stdarg.h>
#include "D2Assert.h"
#include "D2Client/DebugPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Array_1404E8060;
struct Buffer;
struct Element_1404E8060;
struct FJSONUtils;
struct IAllocator_415AEB00;
struct Interface_1404E7000;
struct LootFilterString;
struct Object_140354060;
struct Object_140354240;
struct Object_140354240_1;
struct Object_140355D20;
struct Object_1404E6290;
struct Object_1404E6290_1;
struct Object_1404E6370;
struct Object_1404E6370_1;
struct Object_1404E6560;
struct Object_1404E6560_1;
struct Object_1404E6680;
struct Object_1404E6BD0;
struct Object_1404E6BD0_1;
struct Object_1404E6BD0_inE6D90;
struct Object_1404E6C90;
struct Object_1404E6D10;
struct Object_1404E7000;
struct Object_1404E70C0;
struct Object_1404E70C0_1;
struct Object_1404E78C0;
struct Object_1404E7BF0;
struct Object_1404E7BF0_1;
struct Object_1404E7BF0_2;
struct Object_1404E8280;
struct Object_1404E8280_1;
struct Object_1404E8750;
struct Object_1404E8750_1;
struct Object_1404E8750_2;
struct Object_1404E8750_3;
struct Object_1404E8750_4;
struct Object_1404E8750_5;
struct Object_1404E8D90;
struct Object_1404E8D90_1;
struct Object_1404E8E30;
struct Object_14090B9F0;
struct Object_14090BA80;
struct Object_14102DFF0_1;
struct Object_14102DFF0_2;
struct Object_141999A30_2;
struct Object_1419FA800;
struct SaveSystem;
struct Temp;


typedef void* (*Fn_1404E6BD0)(void*, int, int);
struct Array_1404E8060
{
    Element_1404E8060& operator[](unsigned long long);   // 0x00000001404E8060
    void* _unk0x00[1];
};
struct Buffer
{
    char _unk0x00[0xC0];
};
struct IAllocator_415AEB00
{
    Object_1404E6BD0_1* pVtbl;              // 0x00
};
struct Interface_1404E7000
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct Object_140354240
{
    void* _unk0x00[2];
};
struct Object_1404E6290
{
    void* _unk0x00[3];
};
struct Object_1404E6290_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1404E6370
{
    void* _unk0x00[10];
};
struct Object_1404E6370_1
{
    char _unk0x00[0x40];
};
struct Object_1404E6560
{
    void* _unk0x00[5];
};
struct Object_1404E6560_1
{
    long long _unk0x00[24];
};
struct Object_1404E6680
{
    void* _unk0x00[3];
};
struct Object_1404E6BD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    int n80;                                // 0x80
    char _unk0x84[0x4BC];
    Object_1404E6BD0* p540;                 // 0x540
};
struct Object_1404E6BD0_1
{
    char _unk0x00[0x8];
    Fn_1404E6BD0 p08;                       // 0x08
};
struct Object_1404E6BD0_inE6D90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    int an84[1];                            // 0x84
    char _unk0x88[0x18C];
    int an214[1];                           // 0x214
    char _unk0x218[0x18C];
    unsigned int an3A4[1];                  // 0x3A4
    char _unk0x3A8[0x18C];
    unsigned int n534;                      // 0x534
    unsigned int n538;                      // 0x538
    int n53C;                               // 0x53C
    Object_1404E6BD0_inE6D90* p540;                 // 0x540
};
struct Object_1404E6C90
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    int a84[302];
    int n53C;                           // 0x53C
    void* p540;                         // 0x540
};
struct Object_1404E6D10
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x190];
    int a214[202];
    int n53C;                           // 0x53C
    void* p540;                         // 0x540
};
struct Object_1404E7000
{
    char _unk0x00[0x540];
    void* p540;                         // 0x540
};
struct Object_1404E70C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct Object_1404E70C0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x18];
};
struct Object_1404E78C0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_1404E7BF0
{
    void* _unk0x00[2];
};
struct Object_1404E7BF0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1404E7BF0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1404E8280
{
    long long _unk0x00[4];
};
struct Object_1404E8280_1
{
    long long _unk0x00[12];
};
struct Object_1404E8750
{
    char _unk0x00[0x20];
};
struct Object_1404E8750_1
{
    void* _unk0x00[2];
};
struct Object_1404E8750_2
{
    void* _unk0x00[2];
};
struct Object_1404E8750_3
{
    void* _unk0x00[2];
};
struct Object_1404E8750_4
{
    void* _unk0x00[6];
};
struct Object_1404E8750_5
{
    void* _unk0x00[10];
};
struct Object_1404E8D90
{
    void* p00;                          // 0x00
};
struct Object_1404E8D90_1
{
    void* _unk0x00[2];
};
struct Object_1404E8E30
{
    char _unk0x00[0x10];
};
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};
struct Temp { void* p; };   // eight bytes passed as an object

extern void* g_00000001499619A8;   // 0x00000001499619A8
extern unsigned char g_0000000149D2BAB9;   // 0x0000000149D2BAB9
extern Object_1404E6BD0* g_0000000149D60400;   // 0x0000000149D60400
extern int g_0000000149D60408;   // 0x0000000149D60408
extern int g_0000000149D2BACC;   // 0x0000000149D2BACC
extern unsigned char g_00000001499722B0;   // 0x00000001499722B0
extern bool g_00000001499C1FD0;   // 0x00000001499C1FD0
extern unsigned char g_0000000149E88920;   // 0x0000000149E88920
extern unsigned char g_0000000149E88921;   // 0x0000000149E88921
extern char g_0000000149E88940[];   // 0x0000000149E88940
extern unsigned char g_0000000149E956E0;   // 0x0000000149E956E0
extern unsigned char g_0000000149E9F2F4;   // 0x0000000149E9F2F4
extern unsigned char g_0000000149E9F2F5;   // 0x0000000149E9F2F5
extern unsigned char g_0000000149E9FCD0;   // 0x0000000149E9FCD0
extern unsigned char g_0000000149E9FCD1;   // 0x0000000149E9FCD1
extern unsigned char g_0000000149E9FCD4;   // 0x0000000149E9FCD4
extern unsigned char g_0000000149E9FCD5;   // 0x0000000149E9FCD5
extern unsigned char g_0000000149E9FCD6;   // 0x0000000149E9FCD6
extern unsigned char g_0000000149E9FCD7;   // 0x0000000149E9FCD7
extern unsigned char g_0000000149E9FCD8;   // 0x0000000149E9FCD8
extern unsigned char g_0000000149E9FCD9;   // 0x0000000149E9FCD9
extern unsigned char g_0000000149E9FCDA;   // 0x0000000149E9FCDA
extern unsigned char g_0000000149EA96A4;   // 0x0000000149EA96A4
extern unsigned char g_0000000149EA96AD;   // 0x0000000149EA96AD
extern unsigned char gbMaximumDamage;   // 0x0000000149EA96B1
extern unsigned char gbMinimumDamage;   // 0x0000000149EA96B2


int sub_00000001404E7DE0(char (&szTo)[32], const char* szFormat, ...);   // 0x00000001404E7DE0
// iblis: differs the caller's types
void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int (*)(bool, void*, void*), void*, int, int);   // 0x00000001409A2E60
int bcVSNPrintf(char*, unsigned long long, const char*, va_list);   // 0x0000000143782AF0
// iblis: differs the caller's types

void sub_00000001404E8280(void* pArg1, void* pArg2);
void sub_00000001404E8750(void* pArg1, void* pArg2);
static void sub_00000001404E8D90(Object_1404E8D90* pArg1, void* pArg2, unsigned char nArg3);


// 0x00000001404E6290
void sub_00000001404E6290()
{
    void* pLocal1 = SaveSystem::Get();
    void* pLocal2 = g_00000001499619A8;
    Object_1404E6290 tLocal3;
    sub_00000001419D0A00(pLocal1, &tLocal3, 0, pLocal2);
    Object_1404E6290_1 tLocal4 = {};
    sub_00000001404E7900(&tLocal3, tLocal4.n00);
    sub_000000014041C7D0(&tLocal3);
}

// 0x00000001404E6370
void sub_00000001404E6370(int nArg1, int nArg2, UNIT* missile)
{
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\Debug.cpp"
    D2_ASSERT(UnitGetType(missile) == UNIT_MISSILE);
    Object_1404E6370 tLocal1;
    sub_00000001404262F0(&tLocal1);
    bool bLocal2 = sub_0000000142AE5380() != 1;
    void* pLocal3 = sub_0000000140FFCD70();
    Buffer tLocal4;
    sub_000000014102DA40(pLocal3, &tLocal4, missile);
    sub_00000001404E8030(&tLocal1, sub_000000014102E460(sub_000000014033DC20(&tLocal4), bLocal2));
    int nLocal5 = UnitGetClassEx(missile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\Debug.cpp", 182);
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)missile);
    void* pLocal7 = sub_0000000140B01E60(nLocal6, nLocal5);
    Object_1404E6370_1 tLocal8;
    Text_1404B0220(&tLocal8);
    sub_000000014102CDF0(pLocal7, &tLocal8);
    sub_000000014033DA40(&tLocal1, (void*)" (%s)", sub_000000014033DC20(&tLocal8));
    if (sub_0000000142AE5380() == 3)
        sub_0000000142AE5390(sub_000000014033DC20(&tLocal1));
    else
        sub_00000001416D4C10(nArg1, nArg2, (void*)"%s", sub_000000014033DC20(&tLocal1));
    sub_00000001403D4E00(&tLocal8);
    FreeBuffer_140366EE0(tLocal4);
    sub_0000000140426DF0(&tLocal1);
}

// 0x00000001404E6560
void sub_00000001404E6560(int nArg1, int nArg2, void* pArg3)
{
    Object_1404E6560 tLocal1;
    InlineString16(&tLocal1);
    bool nLocal2 = sub_0000000142AE5380() != 1;
    void* pLocal3 = sub_0000000140FFCD70();
    Object_1404E6560_1 tLocal4;
    sub_000000014102DFF0((Object_14102DFF0_2*)pLocal3, &tLocal4, (Object_14102DFF0_1*)pArg3);
    sub_0000000140387B90((LootFilterString*)(&tLocal1), sub_000000014102E460(sub_000000014033DC20(&tLocal4), (unsigned char)nLocal2));
    if (sub_0000000142AE5380() == 3)
    {
        sub_0000000142AE5390(sub_000000014033DC20(&tLocal1));
    }
    else
    {
        sub_00000001416D4C10(nArg1, nArg2, (void*)"%s", sub_000000014033DC20(&tLocal1));
    }
    FreeBuffer_140366EE0(*(Buffer*)(&tLocal4));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
}

// 0x00000001404E6680
void sub_00000001404E6680()
{
    Object_1404E6680 tLocal1;
    long long nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    switch (sub_0000000142AE5380())
    {
    case 3:
    case 5:
        nLocal5 = 12;
        nLocal4 = 10;
        nLocal3 = 20;
        sub_0000000142AE5400(&tLocal1);
        nLocal2 = 0;
        for (; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001403B8000(&tLocal1); ++nLocal2)
        {
            sub_00000001416D4E60(10, (int)(nLocal2 * 12) + 20, (void*)"%s", sub_000000014033DC20(sub_00000001403C02D0(&tLocal1, (void*)nLocal2)));
        }
        sub_0000000142AE5430();
        sub_0000000140335530(&tLocal1);
    }
}

// 0x00000001404E6740
void sub_00000001404E6740(unsigned char nArg1)
{
    if (g_0000000149D2BAB9 != 0)
    {
        g_0000000149D2BAB9 = 0;
        return;
    }
    g_0000000149D2BAB9 = nArg1;
}

// 0x00000001404E6770
void sub_00000001404E6770()
{
    if (sub_00000001403F3340())
    {
        sub_00000001403F3310(0);
        return;
    }
    sub_00000001403F3310(1);
}

// 0x00000001404E67A0
void sub_00000001404E67A0()
{
    switch (sub_00000001403F3300())
    {
    case 1:
        sub_00000001403F32E0(2);
        return;
    case 2:
        sub_00000001403F32E0(4);
        return;
    case 4:
        sub_00000001403F32E0(8);
        return;
    case 8:
        sub_00000001403F32E0(16);
        return;
    case 16:
        sub_00000001403F32E0(32);
        return;
    case 32:
        sub_00000001403F32E0(64);
        return;
    case 64:
        sub_00000001403F32E0(128);
        return;
    case 128:
        sub_00000001403F32E0(256);
        return;
    case 256:
        sub_00000001403F32E0(512);
        return;
    case 512:
        sub_00000001403F32E0(0x400);
        return;
    case 1024:
        sub_00000001403F32E0(0x800);
        return;
    case 2048:
        sub_00000001403F32E0(0x1000);
        return;
    case 4096:
        sub_00000001403F32E0(0x2000);
        return;
    case 8192:
        sub_00000001403F32E0(0x8000);
        return;
    case 32768:
        sub_00000001403F32E0(0xFFFF);
        return;
    case 65535:
        sub_00000001403F32E0(257);
        return;
    case 257:
        sub_00000001403F32E0(0x8180);
        return;
    case 33152:
        sub_00000001403F32E0(0x3C01);
        return;
    case 15361:
        sub_00000001403F32E0(0x1C09);
        return;
    case 7177:
        sub_00000001403F32E0(0x3F11);
        return;
    case 16145:
        sub_00000001403F32E0(0x3E01);
        return;
    case 15873:
        sub_00000001403F32E0(0x805);
        return;
    case 2053:
        sub_00000001403F32E0(448);
        return;
    case 448:
        sub_00000001403F32E0(0x804);
        return;
    case 2052:
        sub_00000001403F32E0(1);
    }
}

// 0x00000001404E6BD0
int sub_00000001404E6BD0(void* pArg1)
{
    IAllocator_415AEB00* pLocal1 = ((IAllocator_415AEB00*)FOG_GetAllocator());
    Object_1404E6BD0* pLocal2 = (Object_1404E6BD0*)pLocal1->pVtbl->p08(pLocal1, 0x548, 16);
    memset(pLocal2, 0, 0x548);
    sub_00000001404E7CE0(&pLocal2->n00, pArg1);
    int nLocal3 = g_0000000149D60408;
    ++g_0000000149D60408;
    pLocal2->n80 = nLocal3;
    pLocal2->p540 = g_0000000149D60400;
    g_0000000149D60400 = pLocal2;
    return pLocal2->n80;
}

// 0x00000001404E6C90
void sub_00000001404E6C90(int nArg1)
{
    Object_1404E6C90* pLocal1 = (Object_1404E6C90*)g_0000000149D60400;
    while (pLocal1 && pLocal1->n80 != nArg1)
    {
        pLocal1 = (Object_1404E6C90*)pLocal1->p540;
    }
    if (pLocal1)
    {
        int nLocal2 = sub_0000000143701630();
        pLocal1->a84[pLocal1->n53C] = nLocal2;
    }
}

// 0x00000001404E6D10
void sub_00000001404E6D10(int nArg1)
{
    Object_1404E6D10* pLocal1 = (Object_1404E6D10*)g_0000000149D60400;
    while (pLocal1 && pLocal1->n80 != nArg1)
    {
        pLocal1 = (Object_1404E6D10*)pLocal1->p540;
    }
    if (pLocal1)
    {
        int nLocal2 = sub_0000000143701630();
        pLocal1->a214[pLocal1->n53C] = nLocal2;
    }
}

// 0x00000001404E6D90
void sub_00000001404E6D90(int nArg1, int nArg2)
{
    if (!(*(Object_1404E6BD0_inE6D90**)&g_0000000149D60400))
        return;
    Object_1404E6BD0_inE6D90* pLocal1 = (*(Object_1404E6BD0_inE6D90**)&g_0000000149D60400);
    if (g_0000000149D2BACC != 0)
    {
        sub_00000001416D4C10(nArg1, nArg2, (void*)"Debugging Timers based on last %i frames.", 100);
        nArg2 += 15;
    }
    while (pLocal1)
    {
        int nLocal2 = pLocal1->n53C;
        pLocal1->an3A4[nLocal2] = pLocal1->an214[nLocal2] - pLocal1->an84[nLocal2];
        ++pLocal1->n53C;
        if (pLocal1->n53C >= 100)
            pLocal1->n53C = 0;
        pLocal1->n538 = 0;
        pLocal1->n534 = 0;
        for (int nLocal3 = 0; nLocal3 < 100; ++nLocal3)
        {
            if (pLocal1->an3A4[nLocal3] > pLocal1->n534)
                pLocal1->n534 = pLocal1->an3A4[nLocal3];
            pLocal1->n538 += pLocal1->an3A4[nLocal3];
        }
        pLocal1->n538 /= 100;
        if (g_0000000149D2BACC != 0)
        {
            sub_00000001416D4C10(nArg1, nArg2, (void*)"%s  :  AVERAGE = %u  :  MAX = %u", &pLocal1->n00, pLocal1->n538, pLocal1->n534);
            nArg2 += 15;
        }
        pLocal1->an84[pLocal1->n53C] = 0;
        pLocal1->an214[pLocal1->n53C] = 0;
        pLocal1 = pLocal1->p540;
    }
    if (g_0000000149D2BACC != 0)
        sub_00000001416D4C10(nArg1, nArg2, (void*)"Num Monster AI's = %i", DEBUG_GetMonsterCount());
}

// 0x00000001404E7000
void sub_00000001404E7000()
{
    while (g_0000000149D60400)
    {
        void* pLocal1 = ((Object_1404E7000*)g_0000000149D60400)->p540;
        void* pLocal2 = FOG_GetAllocator();
        ((Interface_1404E7000*)pLocal2)->vf4(Temp{ g_0000000149D60400 });
        g_0000000149D60400 = (Object_1404E6BD0*)pLocal1;
    }
}

// 0x00000001404E70C0
void sub_00000001404E70C0(unsigned char nArg1)
{
    void* pLocal1 = UnitGetCenterRoom();
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2;
    int nLocal3;
    RoomGetClientRooms((Object_14090BA80*)pLocal1, &pLocal2, &nLocal3);
    unsigned int nLocal4 = 0;
    for (; nLocal4 < (unsigned int)nLocal3; ++nLocal4)
    {
        pLocal1 = (void*)((long long*)pLocal2)[nLocal4];
        Object_1404E70C0 tLocal5;
        DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pLocal1, &tLocal5);
        int nLocal6 = RoomGetLevelID((ROOM*)pLocal1);
        unsigned char nLocal7 = DrlgGetActNum(nArg1, nLocal6);
        void* pLocal8 = sub_0000000140BC4F70(nLocal7, tLocal5.n00, tLocal5.n04);
        if (pLocal8)
        {
            Object_1404E70C0_1 tLocal9;
            DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pLocal8, &tLocal9);
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\Debug.cpp"
            D2_ASSERT_TEXT(tLocal9.n00 == tLocal5.n00, "tCoordsServer.nBackCornerGameX == tCoords.nBackCornerGameX");
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\Debug.cpp"
            D2_ASSERT_TEXT(tLocal9.n04 == tLocal5.n04, "tCoordsServer.nBackCornerGameY == tCoords.nBackCornerGameY");
            int nLocal10 = tLocal5.n04;
            for (; nLocal10 < tLocal5.n04 + tLocal5.n0C; ++nLocal10)
            {
                int nLocal11 = tLocal5.n00;
                for (; nLocal11 < tLocal5.n00 + tLocal5.n08; ++nLocal11)
                {
                    unsigned short nLocal12 = COLLISION_CheckMask((ROOM*)pLocal8, nLocal11, nLocal10, 0xFFFF);
                    unsigned short nLocal13 = COLLISION_CheckMask((ROOM*)pLocal1, nLocal11, nLocal10, 0xFFFF);
                    if (nLocal12 != nLocal13)
                    {
                        void* pLocal14 = sub_00000001409A2E60(nArg1, (ROOM*)pLocal1, nLocal11, nLocal10, (int (*)(bool, void*, void*))sub_00000001404E7380, 0, 1, 448);
                        if (false)
                        {
                            sub_00000001403A6290(&pLocal14);
                        }
#line 497 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\Debug.cpp"
                        D2_ASSERT_TEXT(!pLocal14, "!hUnitClient");
                    }
                }
            }
        }
    }
}

// 0x00000001404E78C0
void* sub_00000001404E78C0(Object_1404E78C0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 16;
    return pArg1;
}

// 0x00000001404E7BF0
unsigned char sub_00000001404E7BF0(void* pArg1, void* pArg2, bool* pArg3, int nArg4)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    Object_1404E7BF0 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &tLocal2)))
    {
        unsigned char nLocal3;
        if (!sub_00000001404E8F30(&nLocal3, &((Object_1404E7BF0_1*)sub_00000001403574B0(&pLocal1))->n10))
        {
            if (nArg4 == 0)
                *pArg3 = false;
            return 0;
        }
        unsigned char nLocal4;
        *pArg3 = sub_00000001404E8F40(&nLocal4, &((Object_1404E7BF0_2*)sub_00000001403574B0(&pLocal1))->n10);
        return 1;
    }
    if (nArg4 == 0)
        *pArg3 = false;
    return 0;
}

// 0x00000001404E7CE0
void sub_00000001404E7CE0(void* pArg1, void* pArg2)
{
    SStrCopySafe(pArg1, pArg2, 128);
}

// 0x00000001404E7DE0
int sub_00000001404E7DE0(char (&szTo)[0x20], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = bcVSNPrintf(szTo, 0x20, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x00000001404E8280
void sub_00000001404E8280(void* pArg1, void* pArg2)
{
    Object_1404E8280 tLocal1;
    sub_00000001404E7DE0(*(char(*)[0x20])&tLocal1, "cheatsettings.json");
    void* pLocal2 = GetSaveFile((Object_141999A30_2*)pArg2, &tLocal1, 0);
    if (pLocal2 && sub_00000001419FA800((Object_1419FA800*)pLocal2))
    {
        Object_1404E8280_1 tLocal3;
        sub_0000000140354060((Object_140354060*)(&tLocal3), 0, (void*)1024, 0);
        void* pLocal4 = sub_00000001419FA7D0(pLocal2);
        void* pLocal5 = sub_0000000140479AC0(pLocal2);
        if (!LoadDocument((FJSONUtils*)(&tLocal3), pLocal5, pLocal4, (void*)"unknown file"))
        {
            sub_00000001403DD960(&tLocal3, (void*)"{}");
        }
        sub_00000001404E7BF0(&tLocal3, (void*)"overlayMissing2DUnits", (bool*)(&g_00000001499722B0), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"staminaCheat", (bool*)(&g_0000000149E9FCD0), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"manaCheat", (bool*)(&g_0000000149E9FCD1), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"magicOnly", (bool*)(&g_0000000149E9FCD4), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"rareOnly", (bool*)(&g_0000000149E9FCD5), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"uniqueOnly", (bool*)(&g_0000000149E9FCD6), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"setOnly", (bool*)(&g_0000000149E9FCD7), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"hiqualityOnly", (bool*)(&g_0000000149E9FCD8), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"lowqualityOnly", (bool*)(&g_0000000149E9FCD9), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"normalOnly", (bool*)(&g_0000000149E9FCDA), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"monsterNoDamage", (bool*)(&g_0000000149E9F2F4), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"monsterReceiveNoDamage", (bool*)(&g_0000000149E9F2F5), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"monsterFreeze", (bool*)(&g_0000000149EA96A4), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"killCheat", (bool*)(&g_0000000149EA96AD), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"saveCheatItems", &g_00000001499C1FD0, 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"writeMonsterInfo", (bool*)(&g_0000000149E956E0), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"drawDebugItemLevelLabel", (bool*)(&g_0000000149E88920), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"drawDebugChronicleDataLabel", (bool*)(&g_0000000149E88921), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"maxMissileDamage", (bool*)(&gbMaximumDamage), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"minMissileDamage", (bool*)(&gbMinimumDamage), 1);
        sub_00000001404E7A20(&tLocal3, (void*)"debugQuickCheat1", &((Array_1404E8060*)g_0000000149E88940)->operator[](0), 1);
        sub_00000001404E7A20(&tLocal3, (void*)"debugQuickCheat2", &((Array_1404E8060*)g_0000000149E88940)->operator[](1), 1);
        sub_00000001404E7A20(&tLocal3, (void*)"debugQuickCheat3", &((Array_1404E8060*)g_0000000149E88940)->operator[](2), 1);
        sub_0000000140355D20((Object_140355D20*)(&tLocal3));
    }
}

// 0x00000001404E8750
void sub_00000001404E8750(void* pArg1, void* pArg2)
{
    Object_1404E8750 tLocal1;
    ((int(*)(void*, void*, ...))sub_00000001404E7DE0)(&tLocal1, (void*)"cheatsettings.json");
    void* pLocal2 = sub_0000000141999910(pArg2, &tLocal1, 0);
    Object_140354060 tLocal3;
    sub_0000000140354060(&tLocal3, nullptr, (void*)0x400, nullptr);
    sub_00000001403DD960(&tLocal3, (void*)"{}");
    void* pLocal4;
    sub_00000001404E7EE0(&pLocal4, &tLocal3);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"overlayMissing2DUnits", g_00000001499722B0);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"staminaCheat", g_0000000149E9FCD0);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"manaCheat", g_0000000149E9FCD1);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"magicOnly", g_0000000149E9FCD4);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"rareOnly", g_0000000149E9FCD5);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"uniqueOnly", g_0000000149E9FCD6);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"setOnly", g_0000000149E9FCD7);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"hiqualityOnly", g_0000000149E9FCD8);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"lowqualityOnly", g_0000000149E9FCD9);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"normalOnly", g_0000000149E9FCDA);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"monsterNoDamage", g_0000000149E9F2F4);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"monsterReceiveNoDamage", g_0000000149E9F2F5);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"monsterFreeze", g_0000000149EA96A4);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"killCheat", g_0000000149EA96AD);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"saveCheatItems", g_00000001499C1FD0);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"writeMonsterInfo", g_0000000149E956E0);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"drawDebugItemLevelLabel", g_0000000149E88920);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"drawDebugChronicleDataLabel", g_0000000149E88921);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"maxMissileDamage", gbMaximumDamage);
    sub_00000001404E8D90((Object_1404E8D90*)(&pLocal4), (void*)"minMissileDamage", gbMinimumDamage);
    void* pLocal5 = sub_00000001403DBAB0((Object_1403DBAB0*)(&tLocal3));
    Object_1404E8750_1 tLocal6;
    Object_1404E8750_1* pLocal7 = &tLocal6;
    Object_140354240_1* pLocal8 = (Object_140354240_1*)sub_0000000140350EC0(pLocal7, sub_000000014033DC20(sub_00000001404E8060(g_0000000149E88940, nullptr)));
    Object_1404E78C0 tLocal9;
    Object_1404E78C0* pLocal10 = &tLocal9;
    Object_140354240_1* pLocal11 = (Object_140354240_1*)sub_00000001404E78C0(pLocal10, (void*)"debugQuickCheat1");
    sub_00000001404E8E30(&tLocal3, pLocal11, pLocal8, pLocal5);
    void* pLocal12 = sub_00000001403DBAB0((Object_1403DBAB0*)(&tLocal3));
    Object_1404E8750_2 tLocal13;
    Object_1404E8750_2* pLocal14 = &tLocal13;
    Object_140354240_1* pLocal15 = (Object_140354240_1*)sub_0000000140350EC0(pLocal14, sub_000000014033DC20(sub_00000001404E8060(g_0000000149E88940, (void*)1)));
    Object_1404E78C0 tLocal16;
    Object_1404E78C0* pLocal17 = &tLocal16;
    Object_140354240_1* pLocal18 = (Object_140354240_1*)sub_00000001404E78C0(pLocal17, (void*)"debugQuickCheat2");
    sub_00000001404E8E30(&tLocal3, pLocal18, pLocal15, pLocal12);
    void* pLocal19 = sub_00000001403DBAB0((Object_1403DBAB0*)(&tLocal3));
    Object_1404E8750_3 tLocal20;
    Object_1404E8750_3* pLocal21 = &tLocal20;
    Object_140354240_1* pLocal22 = (Object_140354240_1*)sub_0000000140350EC0(pLocal21, sub_000000014033DC20(sub_00000001404E8060(g_0000000149E88940, (void*)2)));
    Object_1404E78C0 tLocal23;
    Object_1404E78C0* pLocal24 = &tLocal23;
    Object_140354240_1* pLocal25 = (Object_140354240_1*)sub_00000001404E78C0(pLocal24, (void*)"debugQuickCheat3");
    sub_00000001404E8E30(&tLocal3, pLocal25, pLocal22, pLocal19);
    Object_1404E8750_4 tLocal26;
    sub_00000001403D3010(&tLocal26, nullptr, (void*)256);
    Object_1404E8750_5 tLocal27;
    sub_00000001403D3740((Object_1403D3740*)(&tLocal27), &tLocal26, nullptr, (void*)32);
    sub_00000001403C6A90((Object_1403C6A90_3*)(&tLocal3), &tLocal27);
    void* pLocal28 = sub_00000001403DC300((Object_1403DC300*)(&tLocal26));
    sub_00000001419FA850(pLocal2, pLocal28, (unsigned int)(strlen((const char*)pLocal28)));
    sub_00000001403D4C90(&tLocal27);
    sub_00000001403D4C60(&tLocal26);
    sub_0000000140355D20((Object_140355D20*)(&tLocal3));
}

// 0x00000001404E8D90
static void sub_00000001404E8D90(Object_1404E8D90* pArg1, void* pArg2, unsigned char nArg3)
{
    if (nArg3)
    {
        void* pLocal1 = pArg1->p00;
        void* pLocal2 = sub_00000001403DBAB0((Object_1403DBAB0*)(pArg1->p00));
        Object_1404E8D90_1 tLocal4;
        void* pLocal3 = &tLocal4;
        void* pLocal5 = sub_0000000140350EC0(pLocal3, pArg2);
        sub_00000001404714D0(pLocal1, (Object_140354240_1*)pLocal5, nArg3, pLocal2);
    }
}

// 0x00000001404E8E30
void* sub_00000001404E8E30(void* pArg1, Object_140354240_1* pArg2, Object_140354240_1* pArg3, void* pArg4)
{
    Object_140354240 tLocal1;
    Object_140354240* pLocal2 = &tLocal1;
    Object_1404E8E30 tLocal3;
    sub_00000001403542D0(&tLocal3, sub_0000000140354240(pLocal2, pArg3));
    Object_140354240 tLocal4;
    Object_140354240* pLocal5 = &tLocal4;
    void* pLocal6 = sub_00000001403D9910(pArg1, (Object_140354240_1*)(sub_0000000140354240(pLocal5, pArg2)), &tLocal3, pArg4);
    sub_0000000140355DA0(&tLocal3);
    return pLocal6;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001404E8060
