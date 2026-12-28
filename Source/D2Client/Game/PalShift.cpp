// Source/D2Client/Game/PalShift.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 18 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Client/GamePrivate.h"


struct Buffer;
struct IAllocator_415AEB00;
struct Interface_140499150;
struct Interface_14049A890;
struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_140498730;
struct Object_1404989E0;
struct Object_1404989E0_1;
struct Object_1404989E0_2;
struct Object_1404989E0_3;
struct Object_1404989E0_4;
struct Object_140498BA0;
struct Object_140498BA0_10;
struct Object_140498BA0_1;
struct Object_140498BA0_2;
struct Object_140498BA0_3;
struct Object_140498BA0_4;
struct Object_140498BA0_5;
struct Object_140498BA0_6;
struct Object_140498BA0_7;
struct Object_140498BA0_8;
struct Object_140498BA0_9;
struct Object_1404991F0;
struct Object_140499280;
struct Object_140499280_1;
struct Object_140499280_2;
struct Object_140499280_3;
struct Object_1404993C0;
struct Object_14049A040;
struct Object_14049A1D0;
struct Object_14049A270;
struct Object_14049A510;
struct Object_14049A510_1;
struct Object_14049A650;
struct Object_14049A650_1;
struct Object_14049A650_2;
struct Object_14049AC60;
struct Object_14049ACD0;
struct Object_140511FB0_1;
struct Object_141321170_1404270D0;
struct Object_1419A8F70_1;
struct Object_1419EB820;
struct Object_14379ECC0;
struct Reported;
struct Streamer;


typedef void* (*Fn_140498730)(void*, void*, int);
struct IAllocator_415AEB00
{
    Object_140511FB0_1* pVtbl;              // 0x00
};
struct Interface_140499150
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_14049A890
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Object_140498730
{
    char _unk0x00[0x8];
    Fn_140498730 p08;                       // 0x08
};
struct Object_1404989E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1404989E0_1
{
    long long _unk0x00[32];
};
struct Object_1404989E0_2
{
    void* _unk0x00[23];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
};
struct Object_1404989E0_3
{
    void* _unk0x00[14];
};
struct Object_1404989E0_4
{
    void* _unk0x00[2];
};
struct Object_140498BA0
{
    void* _unk0x00[2];
};
struct Object_140498BA0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_140498BA0_10
{
    char _unk0x00[256];
};
struct Object_140498BA0_2
{
    void* _unk0x00[3];
};
struct Object_140498BA0_3
{
    long long _unk0x00[32];
};
struct Object_140498BA0_4
{
    void* _unk0x00[38];
};
struct Object_140498BA0_5
{
    void* _unk0x00[2];
};
struct Object_140498BA0_6
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xFB];
};
struct Object_140498BA0_7
{
    long long _unk0x00[32];
};
struct Object_140498BA0_8
{
    char _unk0x00[0x11C];
    unsigned char n11C;                 // 0x11C
};
struct Object_140498BA0_9
{
    char _unk0x00[0x804];
    Object_140498BA0_10 a804[1];
};
struct Object_1404991F0
{
    int n00;                            // 0x00
    char _unk0x04[0x1004];
    void* p1008;                        // 0x1008
};
struct Object_140499280
{
    char _unk0x00[0x11C];
    unsigned char n11C;                     // 0x11C
};
struct Object_140499280_3
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};
struct Object_140499280_2
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};
#pragma pack(push, 1)
struct Object_140499280_1
{
    char _unk0x00[0x4];
    Object_140499280_3 at04[1];             // 0x04
    char _unk0x104[0x700];
    Object_140499280_2 at804[1];            // 0x804
};
#pragma pack(pop)
struct Object_1404993C0
{
    char _unk0x00[0x44];
    char c44;                               // 0x44
    char c45;                               // 0x45
    char c46;                               // 0x46
};
struct Object_14049A040
{
    char _unk0x00[0x10];
};
struct Object_14049A1D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
};
struct Object_14049A270
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_14049A510
{
    void* p00;                              // 0x00
    Object_14049A510_1** p08;               // 0x08
};
struct Object_14049A510_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
};
struct Object_14049A650
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1003];
    Object_14049A650* p1008;                // 0x1008
};
struct Object_14049A650_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
};
struct Object_14049A650_2
{
    unsigned char n00;                      // 0x00
    int n04;                                // 0x04
    Object_14049A650* p08;                  // 0x08
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
struct Reported
{
    char n00;                               // 0x00
    char aUnknown01[1];                     // 0x01
    char n02;                               // 0x02
    char _unk0x03[0x5];
    char n08;                               // 0x08
};

extern Object_14049A650_2* g_0000000149D5BAB8;   // 0x0000000149D5BAB8
extern Object_14049A650* g_0000000149D5BB60;   // 0x0000000149D5BB60
extern int g_0000000149D5BB68;   // 0x0000000149D5BB68
extern char g_0000000149D5BB70[];   // 0x0000000149D5BB70
extern char g_0000000149D5BAB0[];   // 0x0000000149D5BAB0
extern char g_0000000145BF58A8[];   // 0x0000000145BF58A8
extern int g_0000000149D5BB6C;   // 0x0000000149D5BB6C
extern unsigned char* g_0000000149D5D970;   // 0x0000000149D5D970
extern char g_00000001499564B0[];   // 0x00000001499564B0
extern char g_0000000149D5BAC0[];   // 0x0000000149D5BAC0



static void sub_0000000140499150();
static void* sub_00000001404991F0(int nArg1);
static void sub_0000000140499280(unsigned char nArg1, int nArg2, Object_140499280_1* pArg3);
bool sub_000000014049A040(Object_14049A040* pArg1, void* pArg2, unsigned char nArg3);
static void* sub_000000014049A1D0(Object_14049A1D0* pArg1, unsigned char* pArg2, int* pArg3);
void* sub_000000014049A270(Object_14049A270* pArg1, void* pArg2, int nArg3, int nArg4);
static bool sub_000000014049A4B0(void* pArg1, bool* pArg2);
void sub_000000014049A510(Object_14049A510* pArg1, ...);
void sub_000000014049A650(Object_14049A650_1* pArg1, void* pArg2, int nArg3);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140498730
void sub_0000000140498730(unsigned char nArg1)
{
    int nLocal1 = (int)((long long)DataTablesGetMonsterCount(nArg1) * 16);
    IAllocator_415AEB00* pLocal2 = ((IAllocator_415AEB00*)sub_00000001436E8960());
    g_0000000149D5BAB8 = (Object_14049A650_2*)(*(Object_140498730**)&pLocal2->pVtbl)->p08(pLocal2, (void*)(long long)nLocal1, 16);
    memset(g_0000000149D5BAB8, 0, nLocal1);
    int nLocal3 = DataTablesGetMonsterCount(nArg1);
    for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        g_0000000149D5BAB8[nLocal4].n04 = nLocal4;
    }
    g_0000000149D5BB60 = nullptr;
    Object_14049AAE0* pLocal5 = (Object_14049AAE0*)FOpenFile((void*)"Data\\Global\\Monsters\\RandTransforms.dat", 1);
    if (pLocal5)
    {
        sub_000000014049AAE0(pLocal5);
        FReadFile((Object_1419A8F70_1*)pLocal5, g_0000000149D5BB70, (void*)0x1E00, nullptr);
        sub_00000001419A8F50(pLocal5);
        g_0000000149D5BB68 = 1;
    }
    sub_0000000140499150();
}

struct Object_140498850;
struct Object_140498850_1;
struct Object_140498850_2;
struct Object_140498850_3;
struct Object_140498850_4;
struct Object_140498850_5;
struct Object_140498850_6;
struct Object_140498850_7;
struct Object_140498850
{
    void* _unk0x00[2];
};
struct Object_140498850_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140498850_2
{
    void* _unk0x00[2];
};
struct Object_140498850_3
{
    char _unk0x00[0x1008];
    void* p1008;                        // 0x1008
};
struct Object_140498850_4
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140498850_5
{
    Object_140498850_4* p00;            // 0x00
};
struct Object_140498850_6
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140498850_7
{
    Object_140498850_6* p00;            // 0x00
};
struct Interface_140498850
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void* pArg1);
};

// 0x0000000140498850
void sub_0000000140498850(unsigned char nArg1)
{
    Object_140498850 tLocal1;
    sub_00000001403AAC50(&tLocal1, g_0000000149D5BAB0);
    Object_140498850_1 tLocal3 = {};
    while (sub_000000014049A040((Object_14049A040 *)g_0000000149D5BAB8, (Object_140498850_2*)g_0000000149D5BAB8 + DataTablesGetMonsterCount(nArg1), tLocal3.n00))
    {
        sub_000000014049ACD0(&tLocal1);
        sub_000000014378FC10();
        sub_000000014049AC60(&tLocal1);
    }
    while (g_0000000149D5BB60)
    {
        void* pLocal6 = ((Object_140498850_3*)g_0000000149D5BB60)->p1008;
        sub_000000014049AB20(g_0000000149D5BAC0, g_0000000149D5BB60);
        g_0000000149D5BB60 = (Object_14049A650*)pLocal6;
    }
    if (g_0000000149D5BAB8)
    {
        ((Interface_140498850*)sub_00000001436E8960())->vf4(g_0000000149D5BAB8);
        g_0000000149D5BAB8 = 0;
    }
    if (g_0000000149D5D970)
    {
        ((Interface_140498850*)sub_00000001436E8960())->vf4(g_0000000149D5D970);
        g_0000000149D5D970 = 0;
    }
    sub_00000001403AAEF0(&tLocal1);
}

// 0x00000001404989E0
void sub_00000001404989E0(unsigned char nArg1, int nArg2)
{
    void* pLocal1 = ((void*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg2));
    if (!pLocal1)
    {
        return;
    }
    if (sub_00000001404991F0(nArg2))
    {
        return;
    }
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp"
    BC_ASSERT_HAND(nArg2 >= 0 && nArg2 < DataTablesGetMonsterCount(nArg1), (&c0 = *(const char*)(&nArg2), &c1 = *(Reported* const*)(&pLocal1)), "nClass >= 0 && nClass < DataTablesGetMonsterCount(ver)", "\"Invalid class even though we got a monstats?\"", sub_0000000140499BB0, "Invalid class even though we got a monstats?", &c0, &c1->n00, &c1->n02);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_0000000149D5BAB0);
    if (((Object_1404989E0*)g_0000000149D5BAB8)[nArg2].n00)
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return;
    }
    ((Object_1404989E0*)g_0000000149D5BAB8)[nArg2].n00 = 1;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    Object_1404989E0_1 tLocal3;
    sub_00000001404993C0(nArg1, nArg2, &tLocal3, 256);
    Object_1404989E0_2 tLocal4;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal4), &tLocal3);
    void* pLocal6;
    Object_1404989E0_3 tLocal5;
    sub_0000000140499AA0(&tLocal5, sub_000000014049A1D0((Object_14049A1D0*)(&pLocal6), &nArg1, &nArg2));
    tLocal4.nB8 = 255;
    void* pLocal7 = sub_00000001419855E0();
    Object_1404989E0_4 tLocal8;
    sub_0000000141985900((Streamer*)pLocal7, &tLocal8, &tLocal4, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal8));
    ((Object_141321170_1404270D0*)(&tLocal4))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
}

// 0x0000000140498BA0
void* PalShiftGetMonsterTable(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    Object_140498BA0 tLocal1;
    sub_00000001403AAC50(&tLocal1, g_0000000149D5BAB0);
    Object_140498BA0_1* pLocal3 = &((Object_140498BA0_1*)g_0000000149D5BAB8)[(unsigned int)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp", 336)];
    if (pLocal3->n00)
    {
        Object_140498BA0_2 tLocal4;
        ZoneScoped((Object_14033A3B0*)(&tLocal4), g_0000000145BF58A8, 1);
        do
        {
            sub_000000014049ACD0((Object_14049ACD0*)(&tLocal1));
            int nLocal5 = pLocal3->n04;
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
            Object_140498BA0_3 tLocal7;
            if (sub_00000001404993C0(nLocal6, nLocal5, &tLocal7, 256))
            {
                void* pLocal8 = sub_00000001419855E0();
                Object_140498BA0_4 tLocal9;
                sub_00000001403558F0((Object_1403558F0*)(&tLocal9), &tLocal7);
                Object_140498BA0_5 tLocal10;
                sub_0000000141985900((Streamer*)pLocal8, &tLocal10, &tLocal9, 0);
                ReleaseBuffer(*(Buffer*)(&tLocal10));
                ((Object_141321170_1404270D0*)(&tLocal9))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
            }
            else
            {
#line 356 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp"
                BC_ASSERT(false);
                pLocal3->n00 = 0;
            }
            sub_000000014049AC60((Object_14049AC60*)(&tLocal1));
        } while (pLocal3->n00);
        sub_000000014033AAB0(&tLocal4);
    }
    Object_140498BA0_9* pLocal11 = (Object_140498BA0_9*)pLocal3->p08;
    if (!pLocal11)
    {
        void* pLocal12 = 0;
        sub_00000001403AAEF0(&tLocal1);
        return pLocal12;
    }
    int nLocal13 = sub_000000014039D360(pArg1);
    switch (nLocal13)
    {
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        break;
    case 0:
    case 1:
    {
        switch (UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp", 387))
        {
        case 363:
        case 364:
        {
            void* pLocal14 = &((Object_140498BA0_6*)pLocal11)[nLocal13].n04;
            sub_00000001403AAEF0(&tLocal1);
            return pLocal14;
        }
        }
        void* pLocal15 = 0;
        sub_00000001403AAEF0(&tLocal1);
        return pLocal15;
        break;
    }
    default:
    {
        if (g_0000000149D5BB68)
        {
            nLocal13 -= 8;
            nLocal13 >= 0 && nLocal13 < 30 || (_wassert(L"eTransform >= 0 && eTransform < EMTRANSFORM(NUM_RANDTABLES)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp", 404), 0);
            void* pLocal16 = (Object_140498BA0_7*)g_0000000149D5BB70 + nLocal13;
            sub_00000001403AAEF0(&tLocal1);
            return pLocal16;
        }
    }
    }
    if (sub_000000014036A030())
    {
        int nLocal17 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp", 412);
        unsigned char nLocal18 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140498BA0_8* pLocal19 = (Object_140498BA0_8*)((void*)sub_00000001403A83B0(nLocal18, nLocal17));
        if (pLocal19 && pLocal19->n11C == 2)
        {
            void* pLocal20 = &pLocal11->a804[nLocal13];
            sub_00000001403AAEF0(&tLocal1);
            return pLocal20;
        }
    }
    void* pLocal21 = &((Object_140498BA0_6*)pLocal11)[nLocal13].n04;
    sub_00000001403AAEF0(&tLocal1);
    return pLocal21;
}

// 0x0000000140498FF0
int sub_0000000140498FF0(UNIT* pArg1, unsigned short nArg2)
{
    if (!pArg1)
        return 9;
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    int nLocal2 = 0;
    int nLocal3 = nArg2;
    sub_0000000140A3EC10(pLocal1, nLocal3 + UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp"), 435));
    nLocal2 = sub_0000000140491090(pLocal1, 30);
    return nLocal2 + 9;
}

// 0x0000000140499090
bool sub_0000000140499090()
{
    return g_0000000149D5BB6C > 8 && sub_00000001419EB820((Object_1419EB820*)sub_00000001419EB2F0());
}

// 0x00000001404990E0
int sub_00000001404990E0()
{
    if (sub_0000000140499090())
        return g_0000000149D5BB6C;
    return 9;
}

// 0x0000000140499110
void sub_0000000140499110(int nArg1)
{
    g_0000000149D5BB6C = nArg1 + 8;
}

// 0x0000000140499150
static void sub_0000000140499150()
{
    void* pLocal1 = FOpenFile((void*)"Data\\Global\\Monsters\\GreenBlood.dat", 1);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = sub_00000001436E8960();
    g_0000000149D5D970 = (unsigned char*)((Interface_140499150*)pLocal2)->vf1(256, 16);
    memset(g_0000000149D5D970, 0, 256);
    FReadFile((Object_1419A8F70_1*)pLocal1, g_0000000149D5D970, (void*)256, 0);
    sub_00000001419A8F50(pLocal1);
}

// 0x00000001404991F0
static void* sub_00000001404991F0(int nArg1)
{
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, g_0000000149D5BAB0);
    Object_1404991F0* pLocal4 = (Object_1404991F0*)g_0000000149D5BB60;
    while (pLocal4)
    {
        if (pLocal4->n00 == nArg1)
        {
            void* pLocal1 = pLocal4;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
            return pLocal1;
        }
        pLocal4 = (Object_1404991F0*)pLocal4->p1008;
    }
    void* pLocal2 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    return pLocal2;
}

// 0x0000000140499280
static void sub_0000000140499280(unsigned char nArg1, int nArg2, Object_140499280_1* pArg3)
{
    Object_140499280* pLocal1 = (Object_140499280*)((void*)sub_00000001403A83B0(nArg1, nArg2));
    if (!pLocal1 || pLocal1->n11C != 2)
        return;
    memcpy(pArg3->at804, (const void*)pArg3->at04, 0x800);
    unsigned char* pLocal2 = g_0000000149D5D970;
    for (int nLocal3 = 0; nLocal3 < 8; ++nLocal3)
    {
        Object_140499280_3* pLocal4 = &pArg3->at04[nLocal3];
        Object_140499280_2* pLocal5 = &pArg3->at804[nLocal3];
        for (int nLocal6 = 0; nLocal6 < 256; ++nLocal6)
        {
            unsigned char nLocal7 = pLocal4->an00[nLocal6];
            if (pLocal2[(unsigned long long)(unsigned int)nLocal7])
                pLocal5->an00[nLocal6] = pLocal2[(unsigned long long)(unsigned int)nLocal7];
        }
    }
}

// 0x00000001404993C0
bool sub_00000001404993C0(unsigned char nArg1, int nArg2, void* pArg3, int nArg4)
{
    Object_1404993C0* pLocal1 = (Object_1404993C0*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg2));
    if (!pLocal1)
        return false;
    char szLocal2[4];
    szLocal2[0] = (char)(pLocal1->c44 != 32 ? pLocal1->c44 : 0);
    szLocal2[1] = (char)(pLocal1->c45 != 32 ? pLocal1->c45 : 0);
    szLocal2[2] = (char)(pLocal1->c46 != 32 ? pLocal1->c46 : 0);
    szLocal2[3] = 0;
    szLocal2[2] = 0;
    ((void*(*)(void*, void*, void*))bcStrCopy)(pArg3, (void*)(long long)nArg4, (void*)"Data\\Global\\Monsters\\");
    bcStrCat(pArg3, (void*)(long long)nArg4, szLocal2);
    bcStrCat(pArg3, (void*)(long long)nArg4, (void*)"\\Cof\\palshift.dat");
    return true;
}

// 0x000000014049A040
bool sub_000000014049A040(Object_14049A040* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_000000014049A4B0(&nArg3, (bool*)pArg1))
        {
            return true;
        }
    }
    return false;
}

// 0x000000014049A1D0
static void* sub_000000014049A1D0(Object_14049A1D0* pArg1, unsigned char* pArg2, int* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->n04 = *pArg3;
    return pArg1;
}

// 0x000000014049A270
void* sub_000000014049A270(Object_14049A270* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)4112, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x000000014049A4B0
static bool sub_000000014049A4B0(void* pArg1, bool* pArg2)
{
    return *pArg2;
}

// 0x000000014049A510
void sub_000000014049A510(Object_14049A510* pArg1, ...)
{
    sub_0000000140499BB0(g_00000001499564B0, (void*)"Invalid class even though we got a monstats?", pArg1->p00, &(*pArg1->p08)->n00, &(*pArg1->p08)->n02);
}

// 0x000000014049A650
void sub_000000014049A650(Object_14049A650_1* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_0000000149D5BAB0);
    if (nArg3 == 3)
    {
        Object_14049A650* pLocal2 = (Object_14049A650*)sub_000000014049A9A0(g_0000000149D5BAC0);
        sub_00000001403361E0(pLocal2, (void*)0x1010);
        memcpy(&pLocal2->n04, sub_000000014049AB90(sub_000000014049A420(pArg2)), 0x800);
        sub_0000000140499280(pArg1->n00, pArg1->n04, (Object_140499280_1*)pLocal2);
        pLocal2->n00 = pArg1->n04;
        pLocal2->p1008 = g_0000000149D5BB60;
        g_0000000149D5BB60 = pLocal2;
        g_0000000149D5BAB8[pArg1->n04].p08 = pLocal2;
    }
    g_0000000149D5BAB8[pArg1->n04].n00 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}

// 0x000000014049A890
void* sub_000000014049A890(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned char nArg4)
{
#line 1001 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    BC_ASSERT_TEXT(nArg3 <= 16, "align <= BC_DEFAULT_ALLOC_ALIGNMENT");
    void* pLocal1;
    if (nArg4 && pArg2 <= (void*)72 && nArg3 <= 8)
    {
        pLocal1 = pArg1;
    }
    else
    {
        void* pLocal2 = sub_00000001436E8960();
        pLocal1 = ((Interface_14049A890*)pLocal2)->vf1(pArg2, 16);
    }
    void* pLocal3 = pLocal1;
    if (pLocal3 != pArg1)
    {
        sub_000000014035F0C0(pArg1, pLocal3);
    }
    return pLocal3;
}

