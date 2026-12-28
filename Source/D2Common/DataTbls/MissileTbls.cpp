// Source/D2Common/DataTbls/MissileTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Common/CmnAccess.h"
#include "Fog/NarrowCast.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/DataTblsPrivate.h"

#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct BinField;
struct D2AssertSite;
struct Object_140B02020;
struct Object_140B02020_1;
struct Object_140B02020_2;
struct Object_140B04690;
struct Object_140B04690_1;
struct Object_140B058C0;
struct Object_140B058C0_1;
struct Object_140B058C0_2;
struct Object_140B058C0_3;
struct Object_140B05F70;
struct Object_1419DA690;
struct Object_1419DDE00;
struct Record_1400C5F30;


struct BinField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    int nLength;                            // 0x0C
    long long nOffset;                      // 0x10
    void* pLink;                            // 0x18
};
struct Object_140B02020
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x10F];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x2F];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x33F];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0xC27];
    unsigned char n1120;                // 0x1120
    char _unk0x1121[0x17];
    void* p1138;                        // 0x1138
    char _unk0x1140[0xE0];
    unsigned char n1220;                // 0x1220
    char _unk0x1221[0x14DF];
    unsigned char n2700;                // 0x2700
};
struct Object_140B02020_1
{
    void* _unk0x00[4];
};
struct Object_140B02020_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B04690
{
    int n00;                            // 0x00
};
struct Object_140B04690_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
};
struct Object_140B058C0
{
    void* _unk0x00[4];
};
struct Object_140B058C0_1
{
    char _unk0x00[0x1CC];
    unsigned char n1CC;                  // 0x1CC
};
struct Object_140B058C0_2
{
    void* _unk0x00[4];
};
struct Object_140B058C0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140B05F70
{
    char _unk0x00[0x1CC];
    unsigned char n1CC;                 // 0x1CC
};




static void sub_0000000140B04690(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);
static void sub_0000000140B058C0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);


// 0x0000000140B02020
unsigned char sub_0000000140B02020(unsigned char nArg1)
{
    Object_140B02020* pLocal1 = (Object_140B02020*)DataTablesGetInstance(nArg1);
    BinField aLocal4[] = 
    {
        {"Missile", 19, 31, 0, &pLocal1->p1138},
        {"LastCollide", 29, 0, 36, nullptr},
        {"Explosion", 29, 1, 36, nullptr},
        {"Pierce", 29, 2, 36, nullptr},
        {"CanSlow", 29, 3, 36, nullptr},
        {"CanDestroy", 29, 4, 36, nullptr},
        {"NoMultiShot", 29, 12, 36, nullptr},
        {"NoUniqueMod", 29, 13, 36, nullptr},
        {"ClientSend", 29, 5, 36, nullptr},
        {"GetHit", 29, 6, 36, nullptr},
        {"SoftHit", 29, 7, 36, nullptr},
        {"ApplyMastery", 29, 8, 36, nullptr},
        {"ReturnFire", 29, 9, 36, nullptr},
        {"Town", 29, 10, 36, nullptr},
        {"SrcTown", 29, 11, 36, nullptr},
        {"pCltDoFunc", 3, 0, 40, nullptr},
        {"pCltHitFunc", 3, 0, 42, nullptr},
        {"pSrvDoFunc", 3, 0, 44, nullptr},
        {"pSrvHitFunc", 3, 0, 46, nullptr},
        {"pSrvDmgFunc", 3, 0, 48, nullptr},
        {"Param1", 2, 0, 92, nullptr},
        {"Param2", 2, 0, 96, nullptr},
        {"Param3", 2, 0, 100, nullptr},
        {"Param4", 2, 0, 104, nullptr},
        {"Param5", 2, 0, 108, nullptr},
        {"SrvCalc1", 28, 0, 164, (void*)sub_0000000140AE7D80},
        {"CltParam1", 2, 0, 124, nullptr},
        {"CltParam2", 2, 0, 128, nullptr},
        {"CltParam3", 2, 0, 132, nullptr},
        {"CltParam4", 2, 0, 136, nullptr},
        {"CltParam5", 2, 0, 140, nullptr},
        {"CltCalc1", 28, 0, 168, (void*)sub_0000000140AE7D80},
        {"sHitPar1", 2, 0, 112, nullptr},
        {"sHitPar2", 2, 0, 116, nullptr},
        {"sHitPar3", 2, 0, 120, nullptr},
        {"SHitCalc1", 28, 0, 172, (void*)sub_0000000140AE7D80},
        {"cHitPar1", 2, 0, 144, nullptr},
        {"cHitPar2", 2, 0, 148, nullptr},
        {"cHitPar3", 2, 0, 152, nullptr},
        {"CHitCalc1", 28, 0, 176, (void*)sub_0000000140AE7D80},
        {"dParam1", 2, 0, 156, nullptr},
        {"dParam2", 2, 0, 160, nullptr},
        {"DmgCalc1", 28, 0, 180, (void*)sub_0000000140AE7D80},
        {"TravelSound", 22, 0, 50, &pLocal1->n4F8},
        {"HitSound", 22, 0, 52, &pLocal1->n4F8},
        {"OnDiedSound", 22, 0, 54, &pLocal1->n4F8},
        {"ProgSound", 22, 0, 86, &pLocal1->n4F8},
        {"ProgOverlay", 22, 0, 88, &pLocal1->n1220},
        {"ExplosionMissile", 22, 0, 56, &pLocal1->p1138},
        {"SubMissile1", 22, 0, 58, &pLocal1->p1138},
        {"SubMissile2", 22, 0, 60, &pLocal1->p1138},
        {"SubMissile3", 22, 0, 62, &pLocal1->p1138},
        {"HitSubMissile1", 22, 0, 70, &pLocal1->p1138},
        {"HitSubMissile2", 22, 0, 72, &pLocal1->p1138},
        {"HitSubMissile3", 22, 0, 74, &pLocal1->p1138},
        {"HitSubMissile4", 22, 0, 76, &pLocal1->p1138},
        {"CltSubMissile1", 22, 0, 64, &pLocal1->p1138},
        {"CltSubMissile2", 22, 0, 66, &pLocal1->p1138},
        {"CltSubMissile3", 22, 0, 68, &pLocal1->p1138},
        {"CltHitSubMissile1", 22, 0, 78, &pLocal1->p1138},
        {"CltHitSubMissile2", 22, 0, 80, &pLocal1->p1138},
        {"CltHitSubMissile3", 22, 0, 82, &pLocal1->p1138},
        {"CltHitSubMissile4", 22, 0, 84, &pLocal1->p1138},
        {"ResultFlags", 3, 0, 212, nullptr},
        {"HitFlags", 8, 0, 208, nullptr},
        {"HitClass", 4, 0, 184, nullptr},
        {"Range", 28, 0, 188, (void*)sub_0000000140AE7D80},
        {"KnockBack", 4, 0, 214, nullptr},
        {"animrate", 3, 0, 198, nullptr},
        {"xoffset", 3, 0, 200, nullptr},
        {"yoffset", 3, 0, 202, nullptr},
        {"zoffset", 3, 0, 204, nullptr},
        {"MissileSkill", 29, 15, 36, nullptr},
        {"Skill", 22, 0, 438, &pLocal1->n1B8},
        {"MinDamage", 2, 0, 216, nullptr},
        {"MinLevDam1", 2, 0, 224, nullptr},
        {"MinLevDam2", 2, 0, 228, nullptr},
        {"MinLevDam3", 2, 0, 232, nullptr},
        {"MinLevDam4", 2, 0, 236, nullptr},
        {"MinLevDam5", 2, 0, 240, nullptr},
        {"MaxDamage", 2, 0, 220, nullptr},
        {"MaxLevDam1", 2, 0, 244, nullptr},
        {"MaxLevDam2", 2, 0, 248, nullptr},
        {"MaxLevDam3", 2, 0, 252, nullptr},
        {"MaxLevDam4", 2, 0, 256, nullptr},
        {"MaxLevDam5", 2, 0, 260, nullptr},
        {"DmgSymPerCalc", 28, 0, 264, (void*)sub_0000000140AE7D80},
        {"EType", 13, 0, 268, &pLocal1->n78},
        {"EMin", 2, 0, 272, nullptr},
        {"MinELev1", 2, 0, 280, nullptr},
        {"MinELev2", 2, 0, 284, nullptr},
        {"MinELev3", 2, 0, 288, nullptr},
        {"MinELev4", 2, 0, 292, nullptr},
        {"MinELev5", 2, 0, 296, nullptr},
        {"EMax", 2, 0, 276, nullptr},
        {"MaxELev1", 2, 0, 300, nullptr},
        {"MaxELev2", 2, 0, 304, nullptr},
        {"MaxELev3", 2, 0, 308, nullptr},
        {"MaxELev4", 2, 0, 312, nullptr},
        {"MaxELev5", 2, 0, 316, nullptr},
        {"EDmgSymPerCalc", 28, 0, 320, (void*)sub_0000000140AE7D80},
        {"ELen", 2, 0, 324, nullptr},
        {"ELevLen1", 2, 0, 328, nullptr},
        {"ELevLen2", 2, 0, 332, nullptr},
        {"ELevLen3", 2, 0, 336, nullptr},
        {"CltSrcTown", 4, 0, 340, nullptr},
        {"SrcDamage", 4, 0, 341, nullptr},
        {"SrcMissDmg", 4, 0, 342, nullptr},
        {"Half2HSrc", 29, 14, 36, nullptr},
        {"Vel", 4, 0, 192, nullptr},
        {"VelLev", 4, 0, 193, nullptr},
        {"MaxVel", 4, 0, 194, nullptr},
        {"Accel", 3, 0, 196, nullptr},
        {"Holy", 4, 0, 343, nullptr},
        {"Light", 4, 0, 344, nullptr},
        {"Flicker", 4, 0, 345, nullptr},
        {"Red", 4, 0, 346, nullptr},
        {"Green", 4, 0, 347, nullptr},
        {"Blue", 4, 0, 348, nullptr},
        {"InitSteps", 4, 0, 349, nullptr},
        {"Activate", 4, 0, 350, nullptr},
        {"LoopAnim", 4, 0, 351, nullptr},
        {"CelFile", 1, 64, 352, nullptr},
        {"AnimLen", 4, 0, 416, nullptr},
        {"RandStart", 2, 0, 420, nullptr},
        {"SubLoop", 4, 0, 424, nullptr},
        {"SubStart", 4, 0, 425, nullptr},
        {"SubStop", 4, 0, 426, nullptr},
        {"CollideType", 4, 0, 427, nullptr},
        {"CollideKill", 4, 0, 430, nullptr},
        {"CollideFriend", 4, 0, 431, nullptr},
        {"Collision", 4, 0, 428, nullptr},
        {"ClientCol", 4, 0, 429, nullptr},
        {"CollisionOverlap", 29, 17, 36, nullptr},
        {"NextHit", 4, 0, 432, nullptr},
        {"NextDelay", 4, 0, 433, nullptr},
        {"Size", 4, 0, 434, nullptr},
        {"ToHit", 4, 0, 435, nullptr},
        {"AlwaysExplode", 4, 0, 436, nullptr},
        {"Trans", 4, 0, 437, nullptr},
        {"HitShift", 4, 0, 440, nullptr},
        {"NumDirections", 4, 0, 452, nullptr},
        {"AnimSpeed", 4, 0, 453, nullptr},
        {"LocalBlood", 4, 0, 454, nullptr},
        {"DamageRate", 2, 0, 448, nullptr},
        {"Radius", 28, 0, 456, (void*)sub_0000000140AE7D80},
        {"MissileWeaponVFX", 29, 16, 36, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    void* pLocal2 = (void*)"Missiles";
    pLocal1->p1138 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MissileTbls.cpp", 279);
    Object_140B02020_1 tLocal3;
    sub_0000000140B06980(&pLocal1->n1120, sub_0000000140B05BD0(&tLocal3, nArg1, pLocal2, aLocal4));
    sub_0000000140947D50(&tLocal3);
    Object_140B02020_2 tLocal5 = {};
    sub_0000000140B058C0(pLocal2, &pLocal1->n1120, pLocal1->p1138, tLocal5.n00);
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < ((void*)((D2DataTablesStrc*)pLocal1)->missileStats.size()); ++nLocal6)
    {
        sub_0000000140B04690(nArg1, pLocal2, aLocal4, sub_0000000140382210((unsigned long long)((void*)nLocal6)), 427, 1, 0, 8);
    }
    sub_0000000140924FF0(nArg1, (void*)"misscode", &pLocal1->n188);
    return sub_00000001419DA690((Object_1419DDE00*)(&pLocal1->n2700), (void*)"Missiles", (Object_1419DA690*)aLocal4);
}

// 0x0000000140B045E0
void sub_0000000140B045E0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001404863D0((unsigned char*)&pLocal1->tbl0188);
    sub_000000014095CA70((unsigned char*)&pLocal1->tbl0188);
    sub_0000000140B073B0((unsigned char*)&pLocal1->missileStats);
    sub_0000000140B07910((unsigned char*)&pLocal1->missileStats);
    if (pLocal1->hMissileStatsIdx)
        sub_00000001419D8B70(pLocal1->hMissileStatsIdx);
    sub_00000001419DA840(&pLocal1->n2700, (void*)"Missiles");
}

// 0x0000000140B04690
static void sub_0000000140B04690(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    void* pLocal1 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nArg4));
    Object_140B04690* pLocal2 = (Object_140B04690*)pLocal1;
    pLocal2 = (Object_140B04690*)(&((char*)pLocal2)[nArg5]);
    int nLocal3 = 0;
    switch (nArg6)
    {
    case 0:
    {
        nLocal3 = (char)(*(unsigned char*)((char*)pLocal2 + 0));
        break;
    }
    case 1:
    {
        nLocal3 = *(unsigned char*)((char*)pLocal2 + 0);
        break;
    }
    case 2:
    {
        nLocal3 = (short)(*(unsigned short*)((char*)pLocal2 + 0));
        break;
    }
    case 3:
    {
        nLocal3 = *(unsigned short*)((char*)pLocal2 + 0);
        break;
    }
    case 4:
    {
        nLocal3 = pLocal2->n00;
    }
    }
    if (nLocal3 < nArg7 || nLocal3 > nArg8)
    {
        int nLocal4 = 0;
        while (((Object_140B04690_1*)pArg3)[nLocal4].n08 && ((Object_140B04690_1*)pArg3)[nLocal4].p10 != (void*)(long long)nArg5)
        {
            ++nLocal4;
        }
        void* pLocal5 = (void*)"???";
        if (((Object_140B04690_1*)pArg3)[nLocal4].n08)
        {
            pLocal5 = ((Object_140B04690_1*)pArg3)[nLocal4].p00;
        }
        DebugTrace("Range error in entry %d in table '%s' field '%s'.  Value must be between %d and %d.", nArg4, pArg2, pLocal5, nArg7, nArg8);
        nLocal3 = (nLocal3 > nArg7 ? nLocal3 : nArg7) < nArg8 ? (nLocal3 > nArg7 ? nLocal3 : nArg7) : nArg8;
        switch (nArg6)
        {
        case 0:
            *(unsigned char*)((char*)pLocal2 + 0) = *(unsigned char*)((char*)&nLocal3 + 0);
            break;
        case 1:
        {
            *(unsigned char*)((char*)pLocal2 + 0) = *(unsigned char*)((char*)&nLocal3 + 0);
            nLocal3 = *(unsigned char*)((char*)&nLocal3 + 0);
            break;
        }
        case 2:
        {
            *(unsigned short*)((char*)pLocal2 + 0) = *(unsigned short*)((char*)&nLocal3 + 0);
            nLocal3 = (short)(*(unsigned short*)((char*)&nLocal3 + 0));
            break;
        }
        case 3:
        {
            *(unsigned short*)((char*)pLocal2 + 0) = *(unsigned short*)((char*)&nLocal3 + 0);
            nLocal3 = *(unsigned short*)((char*)&nLocal3 + 0);
            break;
        }
        case 4:
        {
            pLocal2->n00 = nLocal3;
            nLocal3 = nLocal3;
        }
        }
    }
}

// 0x0000000140B058C0
static void sub_0000000140B058C0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_140B058C0 tLocal1;
    sub_000000014085FA60(&tLocal1);
    void* pLocal2 = pArg2;
    Object_140B058C0_1* pLocal3 = (Object_140B058C0_1*)sub_0000000140B07390(pLocal2);
    void* pLocal4 = sub_0000000140B07460(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_140B058C0_1*)(&pLocal3->n1CC))
    {
        void* pLocal5 = pLocal3;
        int nLocal6 = (short)sub_0000000140B06A50(&nArg4, pLocal5);
        void* pLocal7 = sub_00000001419D95A0(pArg3, nLocal6, 0);
        Object_140B058C0_2 tLocal8;
        sub_0000000140959AB0(&tLocal1, &tLocal8, &nLocal6);
        void* pLocal9 = sub_00000001409419E0(sub_0000000140937140(&tLocal8));
        Object_140B058C0_3* pLocal10 = (Object_140B058C0_3*)sub_00000001409419B0(sub_0000000140937140(&tLocal8));
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
        BC_ASSERT_WITH(pLocal10->n00, "inserted", "\"Detected duplicate entry\"", sub_00000001409392F0, "Detected duplicate entry", &pArg1, &nLocal6, &pLocal7);
        if (false)
        {
            sub_00000001408D5890(pLocal10);
        }
        if (false)
        {
            sub_000000014093D850(&pLocal7);
        }
    }
    sub_000000014085FAD0(&tLocal1);
    void* pLocal11 = sub_00000001419D9910((Object_1419D9910*)pArg3);
    if (pLocal11 > (void*)0)
    {
        void* pLocal12 = sub_00000001403A9650(pArg2);
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
        BC_ASSERT_WITH((pLocal12 == pLocal11 || !"Detected index size mismatch"), "!\"Detected index size mismatch\"", "filename\0numEntries\0numIndices", sub_0000000140939880, &pArg1, &pLocal12, &pLocal11);
        unsigned long long nLocal13 = 0;
        for (; (void*)nLocal13 < pLocal11; ++nLocal13)
        {
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
            BC_ASSERT_WITH((!bcIsStrNullOrEmpty((char*)sub_00000001419D95A0(pArg3, sub_0000000140382210((unsigned long long)((void*)nLocal13)), 1)) || !"Detected empty row in data table"), "!\"Detected empty row in data table\"", "filename\0index", sub_000000014034D5C0, &pArg1, &nLocal13);
        }
    }
}

// 0x0000000140B05F70
void sub_0000000140B05F70(Object_140B05F70* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140B05F70*)(&pArg1->n1CC))
    {
        void* pLocal1 = operator new(460, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 460);
    }
}

