// Source/D2Client/Unit/MonUnique.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 33 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "D2Common/CmnRand.h"
#include "D2Client/UnitPrivate.h"


struct Array_14040E250;
struct Buffer;
struct Container_140695FB0;
struct D2DynamicPathStrc;
struct D2SuperUniquesTxt;
struct Element_140695870;
struct Extra1_140695FB0;
struct Extra2_140695FB0;
struct Extra3_140695FB0;
struct Frame_1406927F0_1;
struct Key_140695870;
struct Key_1406958D0;
struct Key_140695930;
struct MonsterData;
struct Object_140384160_in927F0;
struct Object_14038C1A0;
struct Object_14039B4A0_1;
struct Object_1406921E0;
struct Object_1406921E0_1;
struct Object_1406921E0_2;
struct Object_1406921E0_3;
struct Object_1406924B0;
struct Object_1406924B0_1;
struct Object_1406924B0_2;
struct Object_1406925F0;
struct Object_1406927F0;
struct Object_1406927F0_1;
struct Object_1406927F0_2;
struct Object_1406928F0;
struct Object_140692970;
struct Object_140692970_1;
struct Object_140692970_3;
struct Object_140692970_5;
struct Object_140692970_6;
struct Object_140692970_7;
struct Object_140693000;
struct Object_140693180;
struct Object_140693D50;
struct Object_140693EA0;
struct Object_1406946D0;
struct Object_1406946D0_1;
struct Object_1406946D0_2;
struct Object_140694930;
struct Object_140694AB0;
struct Object_140694AB0_1;
struct Object_140694AB0_2;
struct Object_140695770;
struct Object_140695770_1;
struct Object_140695870;
struct Object_140695BD0;
struct Object_140695BD0_1;
struct Object_140696260;
struct Object_140696260_1;
struct Object_1416D2380;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;


struct Array_14040E250
{
    ~Array_14040E250();   // 0x000000014040E250
    void* _unk0x00[1];
};
struct Container_140695FB0
{
    Container_140695FB0(std::initializer_list<Element_140695870>, void*, const Extra1_140695FB0&, const Extra2_140695FB0&, const Extra3_140695FB0&);   // 0x0000000140695FB0
    ~Container_140695FB0();   // 0x00000001406960D0
    void* _unk0x00[1];
};
struct D2SuperUniquesTxt
{
    char _unk0x00[0x2];
    unsigned short nNameStr;                // 0x02
};
struct Element_140695870
{
    Element_140695870(const Key_140695870&, int&&);   // 0x0000000140695870
    // iblis: differs a constructor
    Element_140695870(const Key_1406958D0&, int&&);   // 0x00000001406958D0
    Element_140695870(const Key_140695930&, int&&);   // 0x0000000140695930
    int _unk0x00[1];
};
struct Extra1_140695FB0 {};
struct Extra2_140695FB0 {};
struct Extra3_140695FB0
{
    Extra3_140695FB0();   // 0x0000000140695D50
};
struct Frame_1406927F0_1
{
    unsigned char nLocal3;
    unsigned short nLocal5;
    unsigned short nLocal9;
};
struct Key_140695870 { unsigned short n; };
struct Key_1406958D0 { unsigned short n; };
struct Key_140695930 { unsigned short n; };
struct MonsterData
{
    char _unk0x00[0x18];
    short n18;                              // 0x18
};
struct Object_140384160_in927F0
{
    Object_140384160_in927F0(void*);   // 0x0000000140384160
    Object_140384160_in927F0(const Object_140384160_in927F0&);
    int _unk0x00[3];
};
struct Object_1406921E0
{
    void* _unk0x00[6];
};
struct Object_1406921E0_1
{
    long long _unk0x00[36];
};
struct Object_1406921E0_2
{
    void* _unk0x00[36];
};
struct Object_1406921E0_3
{
    void* _unk0x00[5];
};
struct Object_1406924B0
{
    char _unk0x00[0x10];
};
struct Object_1406924B0_1
{
    char _unk0x00[0x400];
};
struct Object_1406924B0_2
{
    char _unk0x00[0x30];
};
struct Object_1406925F0
{
    char _unk0x00[0x120];
};
struct Object_1406927F0
{
    char _unk0x00[0x30];
};
struct Object_1406927F0_1
{
    long long _unk0x00[5];
};
struct Object_1406927F0_2
{
    Object_1406927F0_2() = default; Object_1406927F0_2(int);
    int _unk0x00[3];
};
struct Object_1406928F0
{
    char _unk0x00[0x18];
    unsigned short n18;                     // 0x18
};
struct Object_140692970
{
    Object_140692970() = default; Object_140692970(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    short n04;                          // 0x04
    unsigned short _unk0x06;
    unsigned short n08;                 // 0x08
    unsigned short _unk0x0A;
    unsigned short n0C;                 // 0x0C
    unsigned short _unk0x0E;
    int n10;                            // 0x10
};
struct Object_140692970_1
{
    void* _unk0x00[1];
    D2SuperUniquesTxt* p08;             // 0x08
};
struct Object_140692970_3
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
};
struct Object_140692970_5
{
    void* _unk0x00[3];
};
struct Object_140692970_6
{
    void* _unk0x00[3];
};
struct Object_140692970_7
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};
struct Object_140693000
{
    char _unk0x00[0x11F];
    unsigned char n11F;                     // 0x11F
    unsigned char n120;                     // 0x120
    unsigned char n121;                     // 0x121
};
struct Object_140693180
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_140693D50
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_140693EA0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x28];
    int aA0[1];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int aB0[1];
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
};
struct Object_1406946D0
{
    int _unk0x00[3];
};
struct Object_1406946D0_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
};
struct Object_1406946D0_2
{
    char _unk0x00[0x90];
    unsigned short a90[1];
};
struct Object_140694930
{
    long long _unk0x00[5];
};
struct Object_140694AB0
{
    char _unk0x00[0x120];
};
struct Object_140694AB0_1
{
    char _unk0x00[0x10];
};
struct Object_140694AB0_2
{
    char _unk0x00[0x400];
};
struct Object_140695770_1
{
    char _unk0x00[0x4];
};
struct Object_140695770
{
    void* p00;                              // 0x00
    Object_140695770_1 t08;                 // 0x08
};
struct Object_140695870
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140695BD0
{
    char _unk0x00[0x4];
};
struct Object_140695BD0_1
{
    void* _unk0x00[4];
};
struct Object_140696260
{
    short n00;                          // 0x00
};
struct Object_140696260_1
{
    short n00;                          // 0x00
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_0000000145C6CF24[];   // 0x0000000145C6CF24
extern char g_0000000145C6CF25[];   // 0x0000000145C6CF25
extern char g_0000000145C6D318[];   // 0x0000000145C6D318
extern char g_00000001499734F0[];   // 0x00000001499734F0
extern char g_0000000145C6CF23[];   // 0x0000000145C6CF23
extern unsigned short g_0000000145C6D350[];   // 0x0000000145C6D350



void MONUNIQUE_SetMonsterHoverName(void* pArg1, int nArg2, int nArg3);
void MONUNIQUE_InitUModLight(UNIT* pArg1, int nArg2, int nArg3);
void MONUNIQUE_ClearDurielFlag(void* pArg1, int nArg2, int nArg3);
void MONUNIQUE_AssignTeleportSkill(void* pArg1, int nArg2, int nArg3);
void* NPCMENU_StateOverlayBurst(UNIT* pArg1, int nArg2, int nArg3);
void* NPCMENU_StateOverlayCross(UNIT* pArg1, int nArg2, int nArg3);
void NPCMENU_HandleUnitClassEvent(void* pArg1, int nArg2, int nArg3);
void NPCMENU_StateStartEffect(UNIT* pArg1, int nArg2, int nArg3);
void NPCMENU_StateDurielDeath(void* pArg1, int nArg2, int nArg3);
static void NPCMENU_StateMissileBurst(void* pArg1, int nArg2, int nArg3);
void NPCMENU_StateBurstOnFrame(UNIT* pArg1, int nArg2, int nArg3);
void NPCMENU_StateBurst(void* pArg1, int nArg2, int nArg3);
void NPCMENU_StateBurstNeutral(void* pArg1, int nArg2, int nArg3);
void NPCMENU_StateMissileSplit(UNIT* pArg1, int nArg2, int nArg3);
void* NPCMENU_StateOverlayAtPath(UNIT* pArg1, int nArg2, int nArg3);
void* NPCMENU_StateMonOverlay(void* pArg1, int nArg2, int nArg3);
static void MONSTER_RunUModCallbacks(void* pArg1, void* pArg2, int nArg3);
static void* sub_0000000140694AB0(void* pArg1, int nArg2, int nArg3);

extern "C" unsigned long long strlen(const char*);
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001406920F0
void sub_00000001406920F0(void* pArg1)
{
    MONSTER_RunUModCallbacks(pArg1, nullptr, 1);
}

// 0x0000000140692120
void sub_0000000140692120(void* pArg1)
{
    MONSTER_RunUModCallbacks(pArg1, nullptr, 2);
}

// 0x0000000140692150
void sub_0000000140692150(void* pArg1)
{
    MONSTER_RunUModCallbacks(pArg1, nullptr, 3);
}

// 0x0000000140692180
void sub_0000000140692180(void* pArg1, void* pArg2)
{
    if (!pArg1 || !pArg2)
    {
        return;
    }
    if (UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    MONSTER_RunUModCallbacks(pArg1, pArg2, 4);
}

// 0x00000001406921E0
void* sub_00000001406921E0(void* pArg1, unsigned char nArg2, void* pArg3, unsigned int nArg4, int nArg5, void* pArg6)
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    int nLocal3 = 0;
    if (!bcIsStrNullOrEmpty((char*)pArg6))
    {
        ++nLocal1;
        pLocal2 = (char*)pLocal2 + strlen((const char*)pArg6);
        nLocal3 += sub_00000001416D2380(pArg6, 0, GetScale_14019F160());
    }
    Object_1406921E0 tLocal4;
    sub_0000000140406AD0(&tLocal4);
    void* pLocal5 = &tLocal4;
    unsigned char nLocal7;
    Object_1406921E0_1 tLocal6;
    sub_0000000140383FB0(&tLocal6, g_0000000145C6CF24, Allocator_143E5C680(&nLocal7));
    unsigned int nLocal8 = 0;
    for (; nLocal8 < nArg4; ++nLocal8)
    {
        int nLocal9 = ((unsigned char*)pArg3)[nLocal8];
        if (nLocal9 > 0 && nLocal9 < DataTablesGetNumMonUniqueMods(nArg2))
        {
            Object_1406921E0_2 tLocal10;
            sub_0000000140694AB0(&tLocal10, nLocal9, nArg5);
            if (sub_0000000140363840(&tLocal10) > (void*)0)
            {
                if (nLocal1 > 0)
                {
                    Object_1406921E0_3 tLocal11;
                    sub_00000001403FCC10(&tLocal10, sub_0000000140695990(&tLocal11, pLocal5, &tLocal10));
                    FreeBuffer(*(Buffer*)(&tLocal11));
                }
                if ((char*)pLocal2 + (long long)sub_0000000140363840(&tLocal10) >= (void*)255)
                {
                    sub_0000000140386330(&tLocal10);
                    break;
                }
                sub_000000014038C1A0(&tLocal6, (Object_14038C1A0*)(&tLocal10));
                pLocal2 = (char*)pLocal2 + (long long)sub_0000000140363840(&tLocal10);
                float fLocal12 = GetScale_14019F160();
                void* pLocal13 = sub_000000014033DC20(&tLocal10);
                nLocal3 += sub_00000001416D2380(pLocal13, 0, fLocal12);
                ++nLocal1;
                int nLocal14 = 480;
                if (nLocal3 > 480)
                {
                    sub_0000000140386330(&tLocal10);
                    break;
                }
            }
            sub_0000000140386330(&tLocal10);
        }
    }
    sub_00000001403FBA60(pArg1, &tLocal6);
    sub_0000000140386330(&tLocal6);
    ((Array_14040E250*)(&tLocal4))->Array_14040E250::~Array_14040E250();
    return pArg1;
}

// 0x00000001406924B0
bool sub_00000001406924B0(void* pArg1, void* pArg2)
{
    if (!bcIsStrNullOrEmpty((char*)pArg2))
    {
        Object_1406924B0 tLocal1;
        Object_1406924B0* pLocal2 = &tLocal1;
        Object_1406924B0_1 tLocal3;
        sub_000000014040D2A0(&tLocal3, sub_00000001404D02D0(StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal2, pArg2))));
        sub_0000000140406C30((char*)(&tLocal3), 0);
        sub_00000001403BE0C0(pArg1, &tLocal3);
        Object_1406924B0_2 tLocal4;
        sub_0000000140406AD0(&tLocal4);
        Object_1406924B0_2* pLocal5 = &tLocal4;
        sub_000000014040D1B0(pArg1, sub_000000014033DC20(pLocal5));
        sub_000000014040D2A0(&tLocal3, StrGetStringById(0xC95));
        sub_0000000140406C30((char*)(&tLocal3), 0);
        sub_000000014040D1B0(pArg1, &tLocal3);
        sub_000000014040E250(&tLocal4);
    }
    else
        sub_00000001403BE0C0(pArg1, StrGetStringById(0xC95));
    return true;
}

// 0x00000001406925F0
bool sub_00000001406925F0(UNIT* pArg1, unsigned char* pArg2, void* pArg3)
{
    pArg2[0] = 0;
    int nLocal1 = sub_00000001416D0C20(6);
    int nLocal2;
    void* pLocal3;
    sub_0000000140695A50(&pLocal3, sub_0000000140695C70(&nLocal2, &nLocal1));
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal5 = g_0000000145C6CF25;
    if (!bcIsStrNullOrEmpty((char*)pArg3))
        pLocal5 = sub_00000001404D02D0(((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg(pArg3)));
    short nLocal6 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 0x47B);
    if (nLocal6 >= 704 && nLocal6 <= 709)
    {
        sub_000000014040D1B0(pArg2, pLocal5);
        bool bLocal7 = true;
        sub_0000000140696070(&pLocal3);
        return bLocal7;
    }
    void* pLocal8 = (void*)((unsigned long long(*)(void*))MONSTERUNIQUE_GetUMods)(pArg1);
    if (!pLocal8)
    {
        bool bLocal9 = false;
        sub_0000000140696070(&pLocal3);
        return bLocal9;
    }
    Object_1406925F0 tLocal10;
    sub_00000001406921E0(&tLocal10, nLocal4, pLocal8, (unsigned int)9, 4, pLocal5);
    sub_000000014040D1B0(pArg2, pLocal5);
    sub_000000014040D1B0(pArg2, sub_000000014033DC20(&tLocal10));
    bool bLocal11 = true;
    sub_0000000140386330(&tLocal10);
    sub_0000000140696070(&pLocal3);
    return bLocal11;
}

// 0x00000001406927F0
unsigned short sub_00000001406927F0(int nArg1)
{
    Frame_1406927F0_1 tFrame1;
    void* pLocal1 = (void*)15;
    Object_1406927F0 tLocal2;
    sub_0000000140695D60(&tLocal2, (void*)"HeraldName", Allocator_143E5C680(&tFrame1.nLocal3));
    Object_1406927F0_1 tLocal4;
    sub_00000001403C2910(&tLocal2, sub_000000014376F6D0(&tLocal4, nArg1));
    FreeBuffer(*(Buffer*)(&tLocal4));
    tFrame1.nLocal5 = ((unsigned short(*)(Object_140384160_in927F0))sub_0000000140F449C0)(Object_140384160_in927F0((void*)"HeraldName1"));
    Object_1406927F0_2 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(pLocal6);
    tFrame1.nLocal9 = sub_0000000140F44A10(pLocal8, tFrame1.nLocal5);
    sub_0000000140696050(&tLocal2);
    return (unsigned short)tFrame1.nLocal9;
}

// 0x00000001406928F0
unsigned short sub_00000001406928F0(void* pArg1)
{
    Object_1406928F0* pLocal1 = (Object_1406928F0*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 0;
    return pLocal1->n18;
}

// 0x0000000140692930
void sub_0000000140692930(UNIT* hMonster, short n18)
{
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return;
    ptMonsterData->n18 = n18;
}

// 0x0000000140692970
void MONUNIQUE_SetMonsterHoverName(void* pArg1, int nArg2, int nArg3)
{
    if (!nArg3)
    {
        return;
    }
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg1);
    unsigned short nLocal2 = sub_00000001406928F0(pArg1);
    if (MonsterUniqueTestFlag((UNIT*)pArg1, 512))
    {
        sub_0000000140ADD870((UNIT*)pArg1, sub_00000001406927F0(StatsGetCurrentStat((UNIT*)pArg1, 367, 0)));
        return;
    }
    unsigned char nValue00 = UnitGetGameVersion((UNIT const*)pArg1);
    if (MonsterUniqueTestFlag((UNIT*)pArg1, 2))
    {
        D2SuperUniquesTxt* pRecord = (D2SuperUniquesTxt*)DATATBLS_GetSuperUniquesTxtRecord(nValue00, (short)MonsterGetBossHcIdx((UNIT*)pArg1));
        if (pRecord)
        {
            if (!pRecord->nNameStr)
            {
                sub_0000000140ADD870((UNIT*)pArg1, 0x1506);
            }
            else
            {
                sub_0000000140ADD870((UNIT*)pArg1, pRecord->nNameStr);
            }
        }
        return;
    }
    short nValue04 = (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 119);
    if (MONSTER_IsChampionMonster(pArg1))
    {
        int nValue10 = 0;
        for (; nValue10 < 4; ++nValue10)
        {
            if (((Object_140692970_3*)g_0000000145C6D318)[nValue10].n00 == nArg2)
            {
                break;
            }
        }
        D2MonStatsTxt* pLocal5 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nValue00, nValue04));
        sub_0000000140ADD940((UNIT*)pArg1, 0x2B40, ((Object_140692970_3*)g_0000000145C6D318)[nValue10].n04, pLocal5->wNameStr, 0);
        return;
    }
    sub_0000000140A3EC10((D2SeedStrc*)pLocal1, nLocal2);
    if (nArg2 == 12)
    {
        sub_0000000140ADD870((UNIT*)pArg1, 0xC27);
        return;
    }
    static Container_140695FB0 s_t149E89A20({ Element_140695870{ Key_140695870{ (unsigned short)156 }, 0xBCD }, Element_140695870{ Key_140695870{ (unsigned short)211 }, 0xBEE }, Element_140695870{ Key_140695870{ (unsigned short)242 }, 0xBF6 }, Element_140695870{ Key_1406958D0{ (unsigned short)256 }, 1014 }, Element_140695870{ Key_140695870{ (unsigned short)243 }, 0xBF4 }, Element_140695870{ Key_140695870{ (unsigned short)333 }, 0xBF4 }, Element_140695870{ Key_140695870{ (unsigned short)544 }, 0xBF5 }, Element_140695870{ Key_140695930{ (unsigned short)707 }, 0x2B92 }, Element_140695870{ Key_140695870{ (unsigned short)708 }, 0xBEE }, Element_140695870{ Key_140695870{ (unsigned short)704 }, 0xBF6 }, Element_140695870{ Key_1406958D0{ (unsigned short)706 }, 1014 }, Element_140695870{ Key_140695870{ (unsigned short)705 }, 0xBF4 }, Element_140695870{ Key_140695870{ (unsigned short)709 }, 0xBF5 } }, (void*)8, Extra1_140695FB0(), Extra2_140695FB0(), Extra3_140695FB0());
    Object_140692970_5 tLocal6;
    sub_0000000140696980(&s_t149E89A20, &tLocal6, &nValue04);
    Object_140692970_6 tLocal7;
    if (sub_00000001406960F0(&tLocal6, sub_00000001406968F0(&s_t149E89A20, &tLocal7)))
    {
        sub_0000000140ADD870((UNIT*)pArg1, ((Object_140692970_7*)sub_0000000140696140(&tLocal6))->n02);
        return;
    }
    unsigned short nValue0C = sub_0000000140A8EC30(nValue00, pArg1);
    unsigned short nValue08 = sub_0000000140A8EC60(nValue00, pArg1);
    if (sub_0000000140491090((D2SeedStrc*)pLocal1, 100) >= 50)
    {
        sub_0000000140ADD940((UNIT*)pArg1, 0x6B9, nValue0C, nValue08, 0xFFFF);
        return;
    }
    sub_0000000140ADD940((UNIT*)pArg1, 0x6BA, nValue0C, nValue08, sub_0000000140A8EC90(nValue00, pArg1));
}

// 0x0000000140693000
void MONUNIQUE_InitUModLight(UNIT* pArg1, int nArg2, int nArg3)
{
    if (nArg3 == 0)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    sub_000000014039F370(pArg1);
    void* pLocal2;
    if (MonsterUniqueTestFlag(pArg1, 4))
    {
        D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
        unsigned char nLocal4 = sub_0000000140491090(pLocal3, 256);
        unsigned char nLocal5 = sub_0000000140491090(pLocal3, 256);
        unsigned char nLocal6 = sub_0000000140491090(pLocal3, 256);
        pLocal2 = DLIGHTMAP_MakeLightEntry(pArg1, 0, 7, 255, nLocal6, nLocal5, nLocal4);
    }
    else
    {
        Object_140693000* pLocal7 = (Object_140693000*)((void*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 219)));
        if (!pLocal7)
            return;
        pLocal2 = DLIGHTMAP_MakeLightEntry(pArg1, 0, 7, 255, pLocal7->n11F, pLocal7->n120, pLocal7->n121);
    }
    UnitSetSfxData(pArg1, pLocal2);
    CUNIT_SetStartLight((Object_14039F580*)pArg1, DLIGHTMAP_GetLightSize(pLocal2));
}

// 0x0000000140693180
void MONUNIQUE_ClearDurielFlag(void* pArg1, int nArg2, int nArg3)
{
    Object_140693180* pLocal1 = (Object_140693180*)((MonsterData*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
    {
        return;
    }
    pLocal1->n1C = 0;
}

// 0x00000001406931D0
void MONUNIQUE_AssignTeleportSkill(void* pArg1, int nArg2, int nArg3)
{
    if (!nArg3)
    {
        return;
    }
    SKILLS_AssignSkill((UNIT*)pArg1, 184, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 253);
    SKILLS_SetSkillMode((D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, 184, 0), 4);
}

// 0x0000000140693250
void* NPCMENU_StateOverlayBurst(UNIT* pArg1, int nArg2, int nArg3)
{
    if (nArg3 != 0 && !UnitGetMode((UNIT const*)pArg1) && sub_00000001409FB8D0(pArg1, 4))
    {
        int nLocal1 = UnitGetGameX(pArg1);
        int nLocal2 = UnitGetGameY(pArg1);
        int nLocal3 = sub_000000014036B240();
        MISSILE_SubmitMissileRequest(pArg1, 82, nLocal1, nLocal2, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 82, nLocal1 + 1, nLocal2 + 1, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 82, nLocal1 + 1, nLocal2 - 1, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 82, nLocal1 - 1, nLocal2 + 1, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 82, nLocal1 - 1, nLocal2 - 1, 0, 1, nLocal3, 0, 0);
        return SOUNDINST_PlaySound(0x99A, pArg1, 0, 0, 0);
    }
}

// 0x0000000140693450
void* NPCMENU_StateOverlayCross(UNIT* pArg1, int nArg2, int nArg3)
{
    if (nArg3 != 0 && !UnitGetMode((UNIT const*)pArg1) && sub_00000001409FB8D0(pArg1, 4))
    {
        int nLocal1 = UnitGetGameX(pArg1);
        int nLocal2 = UnitGetGameY(pArg1);
        int nLocal3 = sub_000000014036B240();
        MISSILE_SubmitMissileRequest(pArg1, 117, nLocal1, nLocal2, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 117, nLocal1 + 1, nLocal2 + 1, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 117, nLocal1 + 1, nLocal2 - 1, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 117, nLocal1 - 1, nLocal2 + 1, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 117, nLocal1 - 1, nLocal2 - 1, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 82, nLocal1, nLocal2, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 82, nLocal1 + 1, nLocal2 + 1, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 82, nLocal1 + 1, nLocal2 - 1, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 82, nLocal1 - 1, nLocal2 + 1, 0, 1, nLocal3, 0, 0);
        MISSILE_SubmitMissileRequest(pArg1, 82, nLocal1 - 1, nLocal2 - 1, 0, 1, nLocal3, 0, 0);
        return SOUNDINST_PlaySound(0x99A, pArg1, 0, 0, 0);
    }
}

// 0x00000001406937B0
void NPCMENU_HandleUnitClassEvent(void* pArg1, int nArg2, int nArg3)
{
    if (sub_00000001409F8CE0((UNIT*)pArg1))
    {
        return;
    }
    switch ((unsigned int)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 461))
    {
    case 156:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B590(pArg1);
        }
        break;
    case 267:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B2D0(pArg1);
        }
        break;
    case 45:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B3F0((UNIT*)pArg1);
        }
        break;
    case 229:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B630((UNIT*)pArg1);
        }
        break;
    case 284:
        if (UnitGetMode((UNIT const*)pArg1) == 14)
        {
            sub_000000014057B6C0((UNIT*)pArg1);
        }
        break;
    case 211:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B750((UNIT*)pArg1);
        }
        break;
    case 366:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B7E0((UNIT*)pArg1);
        }
        break;
    case 242:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B950(pArg1);
        }
        break;
    case 256:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057BAD0(pArg1);
        }
        break;
    case 243:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057BBA0(pArg1);
        }
        break;
    case 540:
    case 541:
    case 542:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057C350((UNIT*)pArg1);
        }
        break;
    case 479:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057C2B0((UNIT*)pArg1);
        }
        break;
    case 544:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057BC00(pArg1);
        }
    }
}

// 0x0000000140693B30
void NPCMENU_StateStartEffect(UNIT* pArg1, int nArg2, int nArg3)
{
    if (nArg3 == 0 && nArg2 == 18)
        return;
    if (UnitGetMode((UNIT const*)pArg1))
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nArg2 == 42)
    {
        int nLocal2 = sub_0000000140B01F60(nLocal1, 90, 0);
        int nLocal3 = sub_000000014036B240();
        int nLocal4 = StatsGetCurrentStat(pArg1, 12, 0);
        sub_0000000140704C80(pArg1, pArg1, 90, -1, 0, nLocal4, nLocal3, nLocal2);
    }
    if (!sub_00000001409FB8D0(pArg1, 4))
        return;
    if (nArg2 == 10)
    {
        int nLocal5 = sub_000000014036B240();
        int nLocal6 = StatsGetCurrentStat(pArg1, 12, 0);
        int nLocal7 = UnitGetGameY(pArg1);
        int nLocal8 = UnitGetGameX(pArg1);
        MISSILE_SubmitOwnerRequest(pArg1, 155, nLocal8, nLocal7, 0, nLocal6, nLocal5, 0, 0);
    }
    if (nArg2 == 18)
    {
        int nLocal9 = sub_0000000140B01F60(nLocal1, 119, 0);
        int nLocal10 = sub_000000014036B240();
        int nLocal11 = StatsGetCurrentStat(pArg1, 12, 0);
        sub_0000000140704C80(pArg1, pArg1, 194, -1, 0, nLocal11, nLocal10, nLocal9);
    }
}

// 0x0000000140693D50
void NPCMENU_StateDurielDeath(void* pArg1, int nArg2, int nArg3)
{
    Object_140693D50* pLocal1 = (Object_140693D50*)((MonsterData*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = UnitGetMode((UNIT const*)pArg1);
    if (!nLocal2)
    {
        if (sub_00000001409FB8D0(pArg1, 13))
        {
            sub_000000014053C370(pArg1);
            sub_000000014053BCA0(pArg1, 52, 5, 0, 0, 0, 0);
            sub_000000014053BCA0(pArg1, 156, 5, 0, 0, 0, 0);
            UnitClearActionFrame((UNIT*)pArg1);
        }
        return;
    }
    if (nLocal2 == 12 && !sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg1)), 100) && pLocal1->n1C < 100)
    {
        int nLocal3 = UnitGetGameX((UNIT*)pArg1);
        int nLocal4 = UnitGetGameY((UNIT*)pArg1);
        sub_00000001404ADD50((UNIT*)pArg1, 227, 4);
        pLocal1->n1C += 4;
    }
}

// 0x0000000140693EA0
static void NPCMENU_StateMissileBurst(void* pArg1, int nArg2, int nArg3)
{
    if (!nArg3)
    {
        nArg3 = 1;
    }
    if (nArg2 == 195 && !MonsterUniqueTestFlag((UNIT*)pArg1, 256))
    {
        return;
    }
    Object_140693EA0 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal1)));
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 33;
    tLocal1.p08 = pArg1;
    tLocal1.n24 = UnitGetGameX((UNIT*)pArg1);
    tLocal1.n28 = UnitGetGameY((UNIT*)pArg1);
    tLocal1.n3C = 0;
    tLocal1.n40 = nArg3;
    tLocal1.n68 = sub_000000014036B240();
    tLocal1.n20 = nArg2;
    if (nArg2 != 321)
    {
        tLocal1.n70 = 1;
    }
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        int nLocal3 = UnitGetGameX((UNIT*)pArg1);
        int nLocal4 = UnitGetGameY((UNIT*)pArg1);
        *(int*)((char*)&tLocal1 + 160) = 0;
        tLocal1.nA4 = 1;
        tLocal1.nA8 = 0;
        tLocal1.nAC = -1;
        *(int*)((char*)&tLocal1 + 176) = -1;
        tLocal1.nB4 = 0;
        tLocal1.nB8 = 1;
        tLocal1.nBC = 0;
        nLocal3 += tLocal1.aA0[nLocal2];
        nLocal4 += tLocal1.aB0[nLocal2];
        int nLocal5 = 0;
        for (; nLocal5 < 2; ++nLocal5)
        {
            tLocal1.n74 = nLocal5;
            tLocal1.n2C = nLocal3;
            tLocal1.n30 = nLocal4;
            sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
        }
    }
}

// 0x00000001406940D0
void NPCMENU_StateBurstOnFrame(UNIT* pArg1, int nArg2, int nArg3)
{
    if (nArg3 == 0)
        return;
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (nLocal1 != 3 || !sub_00000001409FB8D0(pArg1, 2))
        return;
    NPCMENU_StateMissileBurst(pArg1, 195, StatsGetCurrentStat(pArg1, 12, 0) >> 1);
}

// 0x0000000140694150
void NPCMENU_StateBurst(void* pArg1, int nArg2, int nArg3)
{
    if (!nArg3)
    {
        return;
    }
    if (UnitGetMode((UNIT const*)pArg1) != 3)
    {
        NPCMENU_StateMissileBurst(pArg1, 195, StatsGetCurrentStat((UNIT*)pArg1, 12, 0) >> 1);
    }
}

// 0x00000001406941B0
void NPCMENU_StateBurstNeutral(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if ((nLocal1 != 3 && nLocal1) || !sub_00000001409FB8D0(pArg1, 2))
    {
        return;
    }
    NPCMENU_StateMissileBurst(pArg1, 225, StatsGetCurrentStat((UNIT*)pArg1, 12, 0));
}

// 0x0000000140694230
void NPCMENU_StateMissileSplit(UNIT* pArg1, int nArg2, int nArg3)
{
    if (nArg3 == 0)
        return;
    if (UnitGetType(pArg1) != 3)
        return;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 711);
    UNIT* pLocal2 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal2)
        return;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal4 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal3, nLocal1));
    if (!pLocal4)
        return;
    if (pLocal4->an24[1] & gdwBitMasks[4])
        return;
    if (MonsterUniqueTestFlag(pLocal2, 128))
        return;
    D2DynamicPathStrc* pLocal5 = UnitGetPath(pArg1);
    UNIT* pLocal6 = UnitGetEnemy(pLocal2);
    int nLocal7;
    int nLocal8;
    if (!pLocal6)
    {
        nLocal7 = sub_00000001409E9060(pLocal5);
        nLocal8 = sub_00000001409E9090(pLocal5);
    }
    else
    {
        nLocal7 = UnitGetGameX(pLocal6);
        nLocal8 = UnitGetGameY(pLocal6);
    }
    D2SeedStrc tLocal9;
    D2SeedStrc* pLocal10 = &tLocal9;
    sub_0000000140A3EBC0(pLocal10);
    sub_0000000140A3EC10(pLocal10, 0x53454953);
    tLocal9.dwHigh = UnitGetIdEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp"), 760);
    int nLocal11 = UnitGetGameX(pLocal2) - nLocal7;
    int nLocal12 = UnitGetGameY(pLocal2) - nLocal8;
    if (nLocal11 < 0)
        nLocal11 = -1;
    if (nLocal11 > 0)
        nLocal11 = 1;
    if (nLocal12 < 0)
        nLocal12 = -1;
    if (nLocal12 > 0)
        nLocal12 = 1;
    if (nLocal1 >= 63 && nLocal1 <= 66)
    {
        nLocal12 = 0;
        nLocal11 = nLocal12;
    }
    MonsterUniqueSetFlag(pLocal2, 128, true);
    for (int nLocal13 = 1; nLocal13 > 0; --nLocal13)
    {
        int nLocal14 = GetUnitCastId(pArg1);
        int nLocal15 = MISSILE_GetLevel(pArg1);
        int nLocal16 = MISSILE_GetSkill(pArg1);
        MISSILE_SubmitOwnerRequest(pLocal2, nLocal1, nLocal7 - nLocal12, nLocal8 + nLocal11, nLocal16, nLocal15, nLocal14, 0, 0);
        int nLocal17 = GetUnitCastId(pArg1);
        int nLocal18 = MISSILE_GetLevel(pArg1);
        int nLocal19 = MISSILE_GetSkill(pArg1);
        MISSILE_SubmitOwnerRequest(pLocal2, nLocal1, nLocal7 + nLocal12, nLocal8 - nLocal11, nLocal19, nLocal18, nLocal17, 0, 0);
        nLocal11 <<= 1;
        nLocal12 <<= 1;
    }
    MonsterUniqueSetFlag(pLocal2, 128, false);
}

// 0x0000000140694620
void* NPCMENU_StateOverlayAtPath(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!UnitGetMode((UNIT const*)pArg1) && sub_00000001409FB8D0(pArg1, 4))
    {
        int nLocal1 = sub_000000014036B240();
        int nLocal2 = UnitGetGameY(pArg1);
        int nLocal3 = UnitGetGameX(pArg1);
        return MISSILE_SubmitOwnerRequest(pArg1, 42, nLocal3, nLocal2, 0, 1, nLocal1, 0, 0);
    }
}

// 0x00000001406946D0
void* NPCMENU_StateMonOverlay(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1406946D0_2* pLocal2 = (Object_1406946D0_2*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal1, (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 808)));
    Object_1406946D0_1 tLocal3;
    *(Object_1406946D0*)(&tLocal3) = *(Object_1406946D0*)sub_000000014039B4A0((Object_14039B4A0_1*)(&tLocal3.n10), pArg1);
    unsigned char nLocal4 = tLocal3.n00;
    int nLocal5 = (short)pLocal2->a90[(unsigned int)nLocal4];
    if (!UnitGetMode((UNIT const*)pArg1) && sub_00000001409FB8D0(pArg1, 4))
    {
        int nLocal6 = sub_000000014036B240();
        if (nLocal5 == 1)
        {
            int nLocal7 = UnitGetGameY((UNIT*)pArg1);
            int nLocal8 = UnitGetGameX((UNIT*)pArg1);
            MISSILE_SubmitOwnerRequest((UNIT*)pArg1, 427, nLocal8, nLocal7, 0, 1, nLocal6, 0, 0);
        }
        else
        {
            if (nLocal5 >= 2)
            {
                int nLocal9 = UnitGetGameY((UNIT*)pArg1);
                int nLocal10 = UnitGetGameX((UNIT*)pArg1);
                MISSILE_SubmitOwnerRequest((UNIT*)pArg1, 428, nLocal10, nLocal9, 0, 1, nLocal6, 0, 0);
            }
        }
        int nLocal11 = UnitGetGameY((UNIT*)pArg1);
        int nLocal12 = UnitGetGameX((UNIT*)pArg1);
        return MISSILE_SubmitOwnerRequest((UNIT*)pArg1, 426, nLocal12, nLocal11, 0, 1, nLocal6, 0, 0);
    }
}

// 0x0000000140694930
static void MONSTER_RunUModCallbacks(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = ((void*(*)(void*))MONSTERUNIQUE_GetUMods)(pArg1);
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = MonsterUniqueTestFlag((UNIT*)pArg1, 8);
    if (nArg3 != 4)
    {
        int nLocal3 = 0;
        for (; nLocal3 < 9; ++nLocal3)
        {
            int nLocal4 = ((unsigned char*)pLocal1)[nLocal3];
            if (((long long*)((Object_140694930*)g_00000001499734F0 + nLocal4))[nArg3])
            {
                ((void (*)(void*, int, int))((void*)((long long*)((Object_140694930*)g_00000001499734F0 + nLocal4))[nArg3]))(pArg1, nLocal4, nLocal2);
            }
        }
        return;
    }
    int nLocal5 = 0;
    for (; nLocal5 < 9; ++nLocal5)
    {
        int nLocal6 = ((unsigned char*)pLocal1)[nLocal5];
        if (((long long*)((Object_140694930*)g_00000001499734F0 + nLocal6))[4])
        {
            ((void (*)(void*, int, int))((void*)((long long*)((Object_140694930*)g_00000001499734F0 + nLocal6))[4]))(pArg2, nLocal6, nLocal2);
        }
    }
}

// 0x0000000140694AB0
static void* sub_0000000140694AB0(void* pArg1, int nArg2, int nArg3)
{
    Object_140694AB0 tLocal1;
    Object_140694AB0_1 tLocal2;
    sub_0000000140383FB0(&tLocal1, g_0000000145C6CF23, Allocator_143E5C680(&tLocal2));
    if (g_0000000145C6D350[nArg2])
    {
        Object_140694AB0_2 tLocal3;
        sub_000000014040D2A0(&tLocal3, StrGetStringById(g_0000000145C6D350[nArg2]));
        sub_0000000140406C30(&tLocal3, nArg3);
        sub_00000001403FEA90(&tLocal1, &tLocal3);
    }
    sub_00000001403FBA60(pArg1, &tLocal1);
    sub_0000000140386330(&tLocal1);
    return pArg1;
}

// 0x0000000140695770
void* sub_0000000140695770(Object_140695770* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->t08 = *(Object_140695770_1*)sub_0000000140695B60(pArg3);
    return pArg1;
}

// 0x0000000140695870
void* sub_0000000140695870(Object_140695870* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(short*)sub_0000000140695BB0(pArg2);
    pArg1->n02 = *(short*)sub_0000000140695B80(pArg3);
    return pArg1;
}

// 0x0000000140695BD0
void sub_0000000140695BD0(void* pArg1, Object_140695BD0* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        Object_140695BD0_1 tLocal1;
        sub_0000000140696AE0(pArg1, &tLocal1, pArg2);
    }
}

// 0x0000000140696230
void* sub_0000000140696230(void* pArg1, short* pArg2)
{
    return sub_00000001403EE580((void*)(long long)*pArg2);
}

// 0x0000000140696260
bool sub_0000000140696260(void* pArg1, Object_140696260* pArg2, Object_140696260_1* pArg3)
{
    return pArg2->n00 == pArg3->n00;
}

