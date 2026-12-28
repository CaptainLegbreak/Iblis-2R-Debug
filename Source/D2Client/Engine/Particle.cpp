// Source/D2Client/Engine/Particle.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 32 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/EnginePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_1405F0FC0;
struct Object_1405F1000;
struct Object_1405F1040;
struct Object_1405F1080;
struct Object_1405F10C0;
struct Object_1405F1100;
struct Object_1405F1140;
struct Object_1405F1180;
struct Object_1405F11C0;
struct Object_1405F1200;
struct Object_1405F1270;
struct Object_1405F1310;
struct Object_1405F13B0;
struct Object_1405F1450;
struct Object_1405F1570;
struct Object_1405F1630;
struct Object_1405F1790;
struct Object_1405F1D90;
struct Object_1405F2300;
struct Object_1405F23A0;
struct Object_1405F2450;
struct Object_1405F24A0;
struct Object_1405F2560;
struct Object_1405F2C20;
struct VerifySite;
struct sub_00000001405F0F40_Entry;
struct sub_00000001405F16B0_Record;
struct sub_00000001405F23F0_Record;


struct Object_1405F0FC0
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};
struct Object_1405F1000
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_1405F1040
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_1405F1080
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405F10C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1405F1100
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1405F1140
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405F1180
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1405F11C0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1405F1200
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1405F1270
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_1405F1310
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_1405F13B0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_1405F1450
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    char _unk0x28[0x20];
    float f48;                              // 0x48
};
struct Object_1405F1570
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    char _unk0x28[0x24];
    int n4C;                                // 0x4C
};
struct Object_1405F1630
{
    int n00;                            // 0x00
};
struct Object_1405F1790
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    float f48;                              // 0x48
    int n4C;                                // 0x4C
};
struct Object_1405F1D90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x4];
    float f48;                              // 0x48
    int n4C;                                // 0x4C
};
struct Object_1405F2300
{
    int n00;                            // 0x00
};
struct Object_1405F23A0
{
    int n00;                            // 0x00
};
struct Object_1405F2450
{
    int n00;                            // 0x00
};
struct Object_1405F24A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x24];
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x10];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
};
struct Object_1405F2560
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x24];
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x10];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
};
struct Object_1405F2C20
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct sub_00000001405F0F40_Entry
{
    char _unk0x00[0x40];
    int nField40;                                    // +0x40
};
struct sub_00000001405F16B0_Record
{
    unsigned int dwFlags;                            // +0x00
    char _unk0x04[0x3C];
    int nFirst;                                      // +0x40
    int nSecond;                                     // +0x44
};
struct sub_00000001405F23F0_Record
{
    unsigned int dwFlags;                            // +0x00
};

extern char g_0000000149E81170[];   // 0x0000000149E81170




extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001405F0EB0
void sub_00000001405F0EB0(void* pArg1)
{
    void* ptParticle = sub_000000014053BBD0(pArg1);
    if (!ptParticle)
    {
        ptParticle = sub_00000001405F2E30(g_0000000149E81170);
    }
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Particle.cpp"
    D2_ASSERT_TEXT(ptParticle, "ptParticle");
    memset(ptParticle, 0, 112);
    sub_000000014053BC30(pArg1, ptParticle);
}

// 0x00000001405F0F70
void sub_00000001405F0F70(void* pArg1)
{
    void* pLocal1 = sub_00000001405F0F40((UNIT*)pArg1);
    if (pLocal1)
    {
        sub_00000001405F2E90(g_0000000149E81170, pLocal1);
        sub_000000014053BC30(pArg1, 0);
    }
}

// 0x00000001405F0FC0
int sub_00000001405F0FC0(UNIT* pArg1)
{
    Object_1405F0FC0* pLocal1 = (Object_1405F0FC0*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n34;
    else
        return 0;
}

// 0x00000001405F1000
int sub_00000001405F1000(UNIT* pArg1)
{
    Object_1405F1000* pLocal1 = (Object_1405F1000*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n38;
    else
        return 0;
}

// 0x00000001405F1040
int sub_00000001405F1040(UNIT* pArg1)
{
    Object_1405F1040* pLocal1 = (Object_1405F1040*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n3C;
    else
        return 0;
}

// 0x00000001405F1080
int sub_00000001405F1080(UNIT* pArg1)
{
    Object_1405F1080* pLocal1 = (Object_1405F1080*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n04 >> 11;
    else
        return 0;
}

// 0x00000001405F10C0
int GFXUTIL_GetMotionAY(UNIT* pArg1)
{
    Object_1405F10C0* pLocal1 = (Object_1405F10C0*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n08 >> 11;
    else
        return 0;
}

// 0x00000001405F1100
int GFXUTIL_GetMotionAZ(UNIT* pArg1)
{
    Object_1405F1100* pLocal1 = (Object_1405F1100*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n0C >> 11;
    else
        return 0;
}

// 0x00000001405F1140
int sub_00000001405F1140(UNIT* pArg1)
{
    Object_1405F1140* pLocal1 = (Object_1405F1140*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n04;
    else
        return 0;
}

// 0x00000001405F1180
int sub_00000001405F1180(UNIT* pArg1)
{
    Object_1405F1180* pLocal1 = (Object_1405F1180*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n08;
    else
        return 0;
}

// 0x00000001405F11C0
int sub_00000001405F11C0(UNIT* pArg1)
{
    Object_1405F11C0* pLocal1 = (Object_1405F11C0*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n0C;
    else
        return 0;
}

// 0x00000001405F1200
void GFXUTIL_SetMotionVectorA(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1405F1200* pLocal1 = (Object_1405F1200*)sub_00000001405F0F40((UNIT*)pArg1);
    if (pLocal1)
    {
        pLocal1->n04 = nArg2 << 11;
        pLocal1->n08 = nArg3 << 11;
        pLocal1->n0C = nArg4 << 11;
    }
}

// 0x00000001405F1270
void GFXUTIL_SetMotionVectorB(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1405F1270* pLocal1 = (Object_1405F1270*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
    {
        if (nArg5 != 0)
        {
            pLocal1->n10 = nArg2 << 11;
            pLocal1->n14 = nArg3 << 11;
            pLocal1->n18 = nArg4 << 11;
            return;
        }
        pLocal1->n10 = nArg2;
        pLocal1->n14 = nArg3;
        pLocal1->n18 = nArg4;
    }
}

// 0x00000001405F1310
void GFXUTIL_SetMotionVectorD(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1405F1310* pLocal1 = (Object_1405F1310*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
    {
        if (nArg5 != 0)
        {
            pLocal1->n1C = nArg2 << 11;
            pLocal1->n20 = nArg3 << 11;
            pLocal1->n24 = nArg4 << 11;
            return;
        }
        pLocal1->n1C = nArg2;
        pLocal1->n20 = nArg3;
        pLocal1->n24 = nArg4;
    }
}

// 0x00000001405F13B0
void GFXUTIL_SetMotionVectorC(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1405F13B0* pLocal1 = (Object_1405F13B0*)sub_00000001405F0F40((UNIT*)pArg1);
    if (pLocal1)
    {
        if (nArg5)
        {
            pLocal1->n28 = nArg2 << 11;
            pLocal1->n2C = nArg3 << 11;
            pLocal1->n30 = nArg4 << 11;
            return;
        }
        pLocal1->n28 = nArg2;
        pLocal1->n2C = nArg3;
        pLocal1->n30 = nArg4;
    }
}

// 0x00000001405F1450
void GFXUTIL_SetBallistic(UNIT* pArg1, int nArg2, int nArg3)
{
    Object_1405F1450* pLocal1 = (Object_1405F1450*)sub_00000001405F0F40(pArg1);
    if (!pLocal1)
        return;
    pLocal1->n00 |= 2;
    int nLocal2 = 1;
    nArg3 = *(int*)bcMax((int*)(&nArg3), (int*)(&nLocal2));
    pLocal1->f48 = (float)(nArg3 * 40);
    pLocal1->n04 = 0;
    pLocal1->n08 = 0;
    pLocal1->n0C = nArg2 << 11;
    if (pLocal1->n24 == 0)
        pLocal1->n24 = -4096;
    pLocal1->n10 = 0;
    pLocal1->n14 = 0;
    pLocal1->n18 = -pLocal1->n0C - pLocal1->n24 * nArg3 * nArg3 / 2;
    pLocal1->n18 /= nArg3;
}

// 0x00000001405F1570
void sub_00000001405F1570(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1405F1570* pLocal1 = (Object_1405F1570*)sub_00000001405F0F40(pArg1);
    if (!pLocal1)
        return;
    pLocal1->n00 |= 64;
    pLocal1->n04 = 0;
    pLocal1->n08 = 0;
    pLocal1->n0C = nArg2 << 11;
    pLocal1->n4C = nArg3 << 11;
    if (pLocal1->n24 == 0)
        pLocal1->n24 = -4096;
    pLocal1->n10 = 0;
    pLocal1->n14 = 0;
    pLocal1->n18 = nArg4;
}

// 0x00000001405F1630
void GFXUTIL_SetMotionFlag10(void* pArg1, int nArg2)
{
    Object_1405F1630* pLocal1 = (Object_1405F1630*)sub_00000001405F0F40((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    int nLocal3;
    if (nArg2)
    {
        int nLocal2 = pLocal1->n00 | 16;
        pLocal1->n00 = nLocal2;
        nLocal3 = nLocal2;
        return;
    }
    int nLocal4 = pLocal1->n00 & 0xFFFFFFEF;
    pLocal1->n00 = nLocal4;
    nLocal3 = nLocal4;
}

// 0x00000001405F16B0
void GFXUTIL_SetMotionParams(UNIT* pUnit, int nFirst, int nSecond)
{
    sub_00000001405F16B0_Record* pRecord = static_cast<sub_00000001405F16B0_Record*>(sub_00000001405F0F40(pUnit));
    if (pRecord)
    {
        pRecord->dwFlags |= 4;
        pRecord->nFirst = nFirst;
        pRecord->nSecond = nSecond;
    }
}

// 0x00000001405F1710
int GFXUTIL_GetMotionFirstParam(void* pObject)
{
    if (sub_00000001405F0F40_Entry* pEntry = ((sub_00000001405F0F40_Entry*)sub_00000001405F0F40((UNIT*)pObject)))
    {
        return pEntry->nField40;
    }
    return 0;
}

// 0x00000001405F1750
void GFXUTIL_ClearMotionFlagTwo(void* pObject)
{
    if (unsigned int* pFlags = ((unsigned int*)sub_00000001405F0F40((UNIT*)pObject)))
    {
        *pFlags &= ~2u;
    }
}

// 0x00000001405F1790
void GFXUTIL_UpdateMotion(UNIT* pArg1, float fArg2)
{
    Object_1405F1790* pLocal1 = (Object_1405F1790*)sub_00000001405F0F40(pArg1);
    if (!pLocal1)
        return;
    if (pLocal1->n00 & 1)
        return;
    pLocal1->n04 = (int)((float)pLocal1->n10 * fArg2) + pLocal1->n04;
    pLocal1->n10 = (int)((float)pLocal1->n1C * fArg2) + pLocal1->n10;
    pLocal1->n08 = (int)((float)pLocal1->n14 * fArg2) + pLocal1->n08;
    pLocal1->n14 = (int)((float)pLocal1->n20 * fArg2) + pLocal1->n14;
    pLocal1->n0C = (int)((float)pLocal1->n18 * fArg2) + pLocal1->n0C;
    pLocal1->n18 = (int)((float)pLocal1->n24 * fArg2) + pLocal1->n18;
    if (pLocal1->n00 & 0x40)
    {
        if (pLocal1->n0C < pLocal1->n4C)
        {
            pLocal1->n00 |= 1;
            pLocal1->n04 = 0;
            pLocal1->n08 = 0;
        }
    }
    else if (pLocal1->n00 & 2)
    {
        if (pLocal1->f48 > 0.0f)
            pLocal1->f48 -= 4e+01f * fArg2;
        else
        {
            pLocal1->n00 |= 1;
            pLocal1->n04 = 0;
            pLocal1->n08 = 0;
        }
    }
    if (pLocal1->n00 & 4)
    {
        if (pLocal1->n0C >> 11 <= pLocal1->n30)
        {
            pLocal1->n18 = -(pLocal1->n18 * pLocal1->n44) / 100;
            pLocal1->n0C = pLocal1->n30;
            if (pLocal1->n40 != 0)
                --pLocal1->n40;
            else
                pLocal1->n00 |= 1;
        }
    }
    else if (pLocal1->n00 & 0x10)
    {
        UNIT* hSourceUnit = (UNIT*)sub_000000014039A770(pArg1);
        if (hSourceUnit)
        {
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Particle.cpp"
            D2_ASSERT(hSourceUnit);
            int nLocal2 = 0;
            int nLocal3 = 0;
            unsigned char nLocal4 = 8;
            unsigned int nLocal5;
            switch (UnitGetType(pArg1))
            {
            case 1:
                nLocal4 = 14;
                break;
            case 3:
#line 430 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Particle.cpp"
                BC_VERIFY(UnitGetType(hSourceUnit) == UNIT_MONSTER);
                nLocal5 = UnitGetMode((UNIT const*)hSourceUnit);
                if (nLocal5 != 0 && nLocal5 != 12)
                {
                }
                else
                    return;
                nLocal4 = 14;
            }
            GFX_GetUnitCelOffsets(hSourceUnit, nLocal4, (Object_14053CB60_1*)(&nLocal2), (Object_14053CB60_2*)(&nLocal3));
            pLocal1->n34 = nLocal2;
            pLocal1->n3C = nLocal3;
            if (UnitGetType(pArg1) == 3)
                pLocal1->n3C += 10;
            int nLocal6 = sub_00000001405F0FC0(hSourceUnit);
            int nLocal7 = pLocal1->n34;
            pLocal1->n34 = nLocal7 + nLocal6;
            int nLocal8 = sub_00000001405F1040(hSourceUnit);
            int nLocal9 = pLocal1->n3C;
            pLocal1->n3C = nLocal9 + nLocal8;
            pLocal1->n04 = pLocal1->n34;
            pLocal1->n08 = pLocal1->n38;
            DUNGEON_ClientToGameSubtileCoords(&pLocal1->n04, &pLocal1->n08);
            pLocal1->n0C = -(pLocal1->n3C << 11);
        }
    }
    else if (!(pLocal1->n00 & 0x20) && pLocal1->n04 >> 11 <= pLocal1->n28 && pLocal1->n08 >> 11 <= pLocal1->n2C && pLocal1->n0C >> 11 <= pLocal1->n30)
    {
        pLocal1->n04 = pLocal1->n28 << 11;
        pLocal1->n08 = pLocal1->n2C << 11;
        pLocal1->n0C = pLocal1->n30 << 11;
        pLocal1->n00 |= 1;
    }
    else if (pLocal1->n00 & 0x20 && pLocal1->n04 >> 11 >= pLocal1->n28 && pLocal1->n08 >> 11 >= pLocal1->n2C && pLocal1->n0C >> 11 >= pLocal1->n30)
    {
        pLocal1->n04 = pLocal1->n28 << 11;
        pLocal1->n08 = pLocal1->n2C << 11;
        pLocal1->n0C = pLocal1->n30 << 11;
        pLocal1->n00 |= 1;
    }
    if (!(pLocal1->n00 & 0x10))
    {
        pLocal1->n34 = pLocal1->n04 >> 11;
        pLocal1->n38 = pLocal1->n08 >> 11;
        sub_00000001409D15D0(&pLocal1->n34, &pLocal1->n38);
        pLocal1->n3C = -(pLocal1->n0C >> 11);
    }
}

// 0x00000001405F1D90
void sub_00000001405F1D90(UNIT* pArg1, float fArg2)
{
    Object_1405F1D90* pLocal1 = (Object_1405F1D90*)sub_00000001405F0F40(pArg1);
    if (!pLocal1 || pLocal1->n00 & 1)
        return;
    pLocal1->n04 = (int)((float)pLocal1->n10 * fArg2) + pLocal1->n04;
    pLocal1->n08 = (int)((float)pLocal1->n14 * fArg2) + pLocal1->n08;
    pLocal1->n0C = (int)((float)pLocal1->n18 * fArg2) + pLocal1->n0C;
    if (pLocal1->n00 & 0x40)
    {
        if (pLocal1->n0C < pLocal1->n4C)
        {
            pLocal1->n00 |= 1;
            pLocal1->n04 = 0;
            pLocal1->n08 = 0;
        }
    }
    else if (pLocal1->n00 & 2 && 0.0f >= pLocal1->f48)
    {
        pLocal1->n00 |= 1;
        pLocal1->n04 = 0;
        pLocal1->n08 = 0;
    }
    if (pLocal1->n00 & 4)
    {
        if (pLocal1->n0C >> 11 <= pLocal1->n30)
        {
            pLocal1->n0C = pLocal1->n30;
            if (pLocal1->n40 == 0)
                pLocal1->n00 |= 1;
        }
    }
    else if (pLocal1->n00 & 0x10)
    {
        UNIT* hSourceUnit = (UNIT*)sub_000000014039A770(pArg1);
        if (hSourceUnit)
        {
#line 553 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Particle.cpp"
            D2_ASSERT(hSourceUnit);
            int nLocal2 = 0;
            int nLocal3 = 0;
            unsigned char nLocal4 = 8;
            unsigned int nLocal5;
            switch (UnitGetType(pArg1))
            {
            case 1:
                nLocal4 = 14;
                break;
            case 3:
#line 563 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Particle.cpp"
                BC_VERIFY(UnitGetType(hSourceUnit) == UNIT_MONSTER);
                nLocal5 = UnitGetMode((UNIT const*)hSourceUnit);
                if (nLocal5 != 0 && nLocal5 != 12)
                {
                }
                else
                    return;
                nLocal4 = 14;
            }
            GFX_GetUnitCelOffsets(hSourceUnit, nLocal4, (Object_14053CB60_1*)(&nLocal2), (Object_14053CB60_2*)(&nLocal3));
            pLocal1->n34 = nLocal2;
            pLocal1->n3C = nLocal3;
            if (UnitGetType(pArg1) == 3)
                pLocal1->n3C += 10;
            int nLocal6 = sub_00000001405F0FC0(hSourceUnit);
            int nLocal7 = pLocal1->n34;
            pLocal1->n34 = nLocal7 + nLocal6;
            int nLocal8 = sub_00000001405F1040(hSourceUnit);
            int nLocal9 = pLocal1->n3C;
            pLocal1->n3C = nLocal9 + nLocal8;
            pLocal1->n04 = pLocal1->n34;
            pLocal1->n08 = pLocal1->n38;
            DUNGEON_ClientToGameSubtileCoords(&pLocal1->n04, &pLocal1->n08);
            pLocal1->n0C = -(pLocal1->n3C << 11);
        }
    }
    else if (!(pLocal1->n00 & 0x20) && pLocal1->n04 >> 11 <= pLocal1->n28 && pLocal1->n08 >> 11 <= pLocal1->n2C && pLocal1->n0C >> 11 <= pLocal1->n30)
    {
        pLocal1->n04 = pLocal1->n28 << 11;
        pLocal1->n08 = pLocal1->n2C << 11;
        pLocal1->n0C = pLocal1->n30 << 11;
        pLocal1->n00 |= 1;
    }
    else if (pLocal1->n00 & 0x20 && pLocal1->n04 >> 11 >= pLocal1->n28 && pLocal1->n08 >> 11 >= pLocal1->n2C && pLocal1->n0C >> 11 >= pLocal1->n30)
    {
        pLocal1->n04 = pLocal1->n28 << 11;
        pLocal1->n08 = pLocal1->n2C << 11;
        pLocal1->n0C = pLocal1->n30 << 11;
        pLocal1->n00 |= 1;
    }
    if (!(pLocal1->n00 & 0x10))
    {
        pLocal1->n34 = pLocal1->n04 >> 11;
        pLocal1->n38 = pLocal1->n08 >> 11;
        sub_00000001409D15D0(&pLocal1->n34, &pLocal1->n38);
        pLocal1->n3C = -(pLocal1->n0C >> 11);
    }
}

// 0x00000001405F22C0
void GFXUTIL_SetMotionFlag1(void* pObject)
{
    if (unsigned int* pFlags = ((unsigned int*)sub_00000001405F0F40((UNIT*)pObject)))
    {
        *pFlags |= 1;
    }
}

// 0x00000001405F2300
int sub_00000001405F2300(void* pArg1)
{
    Object_1405F2300* pLocal1 = (Object_1405F2300*)sub_00000001405F0F40((UNIT*)pArg1);
    if (pLocal1 && pLocal1->n00 & 1)
    {
        return 1;
    }
    return 0;
}

// 0x00000001405F2350
void GFXUTIL_ReplaceMotionFlag1With8(UNIT* pArg1)
{
    int* pLocal1 = (int*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
    {
        *pLocal1 |= 8;
        *pLocal1 &= -2;
    }
}

// 0x00000001405F23A0
int GFXUTIL_TestMotionFlags(void* pArg1)
{
    Object_1405F23A0* pLocal1 = (Object_1405F23A0*)sub_00000001405F0F40((UNIT*)pArg1);
    if (pLocal1 && pLocal1->n00 & 1 && !(pLocal1->n00 & 8))
    {
        return 0;
    }
    return 1;
}

// 0x00000001405F23F0
void GFXUTIL_SetMotionFlagMask(UNIT* pUnit, int bSet)
{
    sub_00000001405F23F0_Record* pRecord = static_cast<sub_00000001405F23F0_Record*>(sub_00000001405F0F40(pUnit));
    if (pRecord)
    {
        if (bSet)
        {
            pRecord->dwFlags |= 0x20;
        }
        else
        {
            pRecord->dwFlags &= ~0x20;
        }
    }
}

// 0x00000001405F2450
int sub_00000001405F2450(void* pArg1)
{
    Object_1405F2450* pLocal1 = (Object_1405F2450*)sub_00000001405F0F40((UNIT*)pArg1);
    if (pLocal1)
    {
        if (pLocal1->n00 & 32)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    return 0;
}

// 0x00000001405F24A0
void sub_00000001405F24A0(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    Object_1405F24A0* pLocal2 = (Object_1405F24A0*)sub_00000001405F0F40(pArg1);
    if (nLocal1 != 5 && pLocal2)
    {
        pLocal2->n50 = 1;
        pLocal2->n54 = pLocal2->n00;
        pLocal2->n58 = pLocal2->n04;
        pLocal2->n5C = pLocal2->n08;
        pLocal2->n60 = pLocal2->n0C;
        pLocal2->n64 = pLocal2->n34;
        pLocal2->n68 = pLocal2->n38;
        pLocal2->n6C = pLocal2->n3C;
    }
}

// 0x00000001405F2560
void sub_00000001405F2560(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    Object_1405F2560* pLocal2 = (Object_1405F2560*)sub_00000001405F0F40(pArg1);
    if (nLocal1 != 5 && pLocal2 && pLocal2->n50)
    {
        int nLocal3 = 1;
        pLocal2->n00 = pLocal2->n00 & 0xFFFFFFFE | pLocal2->n54 & 1;
        pLocal2->n04 = pLocal2->n58;
        pLocal2->n08 = pLocal2->n5C;
        pLocal2->n0C = pLocal2->n60;
        pLocal2->n34 = pLocal2->n64;
        pLocal2->n38 = pLocal2->n68;
        pLocal2->n3C = pLocal2->n6C;
    }
}

// 0x00000001405F2C20
void* sub_00000001405F2C20(Object_1405F2C20* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0(pArg1, pArg2, (int)sub_0000000140343850((void*)112, (void*)4), 4, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

