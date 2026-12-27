// Source/D2Common/Stats/States.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 48 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/StatsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140420460;
struct Object_1409D25A0;
struct Object_1409D25F0;
struct Object_1409D2700;
struct Object_1409D27A0;
struct Object_1409D27F0;
struct Object_1409D2840;
struct Object_1409D2890;
struct Object_1409D28E0;
struct Object_1409D2930;
struct Object_1409D2980;
struct Object_1409D29D0;
struct Object_1409D2A20;
struct Object_1409D2A70;
struct Object_1409D2AC0;
struct Object_1409D2B10;
struct Object_1409D2B60;
struct Object_1409D2BB0;
struct Object_1409D2C00;
struct Object_1409D2C50;
struct Object_1409D2CA0;
struct Object_1409D2DB0;
struct Object_1409D2ED0;
struct Object_1409D2F20;
struct Object_1409D2F70;
struct Object_1409D2FC0;
struct Object_1409D3020;
struct Object_1409D3080;
struct Object_1409D30D0;
struct Object_1409D3120;
struct Object_1409D3240;
struct Object_1409D32C0;
struct Object_1409D32C0_1;
struct Object_1409D32C0_2;
struct Unit;

enum { NUM_STATEFLAGS = 43 };

struct Object_1409D25A0
{
    char _unk0x00[0x2C8];
    long long a2C8[6];
};
struct Object_1409D25F0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2700
{
    char _unk0x00[0x2C8];
    long long a2C8[5];
};
struct Object_1409D27A0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D27F0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2840
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2890
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D28E0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2930
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2980
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D29D0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2A20
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2A70
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2AC0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2B10
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2B60
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2BB0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2C00
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2C50
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2CA0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2DB0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2ED0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2F20
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2F70
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D2FC0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D3020
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D3080
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D30D0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D3120
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D3240
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};
struct Object_1409D32C0
{
    char _unk0x00[0x4C8];
    unsigned char n4C8;                 // 0x4C8
};
struct Object_1409D32C0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1409D32C0_2
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_00000001460164C0[];   // 0x00000001460164C0
// iblis: differs this file reads it as another type



static int sub_00000001409D33A0(UNIT* pArg1, int* pArg2);
void sub_00000001409D3430(UNIT* pArg1, int* pArg2);

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001409D1B70
void* sub_00000001409D1B70(void* hUnit)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    void* pLocal1 = sub_0000000140913EA0((UNIT*)hUnit);
    return pLocal1;
}

// 0x00000001409D1BD0
void SKILLS_GetPassiveState(void* pArg1, int nArg2, int nArg3)
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)), "nShift >= 0 && nShift < DataTablesGetNumStates(UnitGetGameVersion(hUnit))");
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)))
    {
        return;
    }
    sub_0000000140913940(pArg1, nArg2, nArg3);
    sub_0000000140A81DE0((UNIT*)pArg1);
}

// 0x00000001409D1C80
int sub_00000001409D1C80(UNIT* pArg1, int nArg2)
{
    switch (UnitGetType(pArg1))
    {
    case 0:
    case 1:
    case 3:
        break;
    default:
        return 0;
    }
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)), "nShift >= 0 && nShift < DataTablesGetNumStates(UnitGetGameVersion(hUnit))");
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)))
    {
        return 0;
    }
    return StatsGetState((UNIT*)((Unit*)pArg1), nArg2);
}

// 0x00000001409D1D40
void sub_00000001409D1D40(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    if (nLocal1 && nLocal1 != 1)
    {
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
        D2_ASSERT_TEXT(false, "0");
        return;
    }
    void* pLocal2 = sub_0000000140913EA0((UNIT*)pArg1);
    if (!pLocal2)
    {
        return;
    }
#line 76 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)), "nShift >= 0 && nShift < DataTablesGetNumStates(UnitGetGameVersion(hUnit))");
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)))
    {
        return;
    }
    if (nArg3)
    {
        ((int*)pLocal2)[nArg2 >> 5] |= ((int*)gdwBitMasks)[nArg2 & 31];
    }
    else
    {
        ((int*)pLocal2)[nArg2 >> 5] &= ((int*)g_00000001460164C0)[nArg2 & 31];
    }
    sub_0000000140A81DE0((UNIT*)pArg1);
}

// 0x00000001409D1EC0
int StatsTestStateChanged(UNIT* pArg1, int nArg2)
{
#line 97 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)), "nShift >= 0 && nShift < DataTablesGetNumStates(UnitGetGameVersion(hUnit))");
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)))
        return 0;
    int* pLocal1 = (int*)sub_0000000140913EA0(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1[nArg2 >> 5] & gdwBitMasks[nArg2 & 0x1F];
}

// 0x00000001409D1F90
void sub_00000001409D1F90(void* pArg1)
{
    void* pLocal1 = sub_0000000140913EA0((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    memset(pLocal1, 0, (long long)DataTablesGetNumStateBlocks(UnitGetGameVersion((UNIT const*)pArg1)) << 2);
}

// 0x00000001409D1FF0
int sub_00000001409D1FF0(UNIT* pArg1)
{
    int* pLocal1 = (int*)sub_0000000140913EA0(pArg1);
    if (!pLocal1)
        return 0;
    for (int nLocal2 = 0; nLocal2 < DataTablesGetNumStateBlocks(UnitGetGameVersion((UNIT const*)pArg1)); ++nLocal2)
    {
        if (pLocal1[nLocal2] != 0)
            return 1;
    }
    return 0;
}

// 0x00000001409D2070
void sub_00000001409D2070(UNIT* pArg1, int nArg2)
{
    int* pLocal1 = (int*)sub_0000000140913EA0(pArg1);
    int* pLocal2 = (int*)sub_0000000140913DE0(pArg1);
    if (!pLocal1 || !pLocal2)
        return;
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    int nLocal4 = (DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)) + 31) / 32;
    if (nArg2 != 0)
    {
        for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
            pLocal1[nLocal5] |= pLocal2[nLocal5] & ~((int**)&pLocal3->ap2C8)[16][nLocal5];
            pLocal2[nLocal5] &= ((int**)&pLocal3->ap2C8)[16][nLocal5];
        }
    }
    else if (!UnitGetType(pArg1))
    {
        for (int nLocal6 = 0; nLocal6 < nLocal4; ++nLocal6)
        {
            pLocal1[nLocal6] |= pLocal2[nLocal6] & ~((int**)&pLocal3->ap2C8)[14][nLocal6];
            pLocal2[nLocal6] &= ((int**)&pLocal3->ap2C8)[14][nLocal6];
        }
    }
    else
    {
        for (int nLocal7 = 0; nLocal7 < nLocal4; ++nLocal7)
        {
            pLocal1[nLocal7] |= pLocal2[nLocal7] & ~((int**)&pLocal3->ap2C8)[15][nLocal7];
            pLocal2[nLocal7] &= ((int**)&pLocal3->ap2C8)[15][nLocal7];
        }
    }
    sub_0000000140A81DE0(pArg1);
}

// 0x00000001409D2360
int sub_00000001409D2360(unsigned char ver, int nShift)
{
#line 275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT(nShift >= 0 && nShift < DataTablesGetNumStates(ver));
    if (nShift < 0 || nShift >= DataTablesGetNumStates(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
    return ((int**)&pLocal1->ap2C8)[1][nShift >> 5] & gdwBitMasks[nShift & 0x1F];
}

// 0x00000001409D2420
int sub_00000001409D2420(unsigned char ver, int nShift)
{
#line 449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT(nShift >= 0 && nShift < DataTablesGetNumStates(ver));
    if (nShift < 0 || nShift >= DataTablesGetNumStates(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
    return ((int**)&pLocal1->ap2C8)[12][nShift >> 5] & gdwBitMasks[nShift & 0x1F];
}

// 0x00000001409D24E0
int sub_00000001409D24E0(unsigned char ver, int nShift)
{
#line 465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT(nShift >= 0 && nShift < DataTablesGetNumStates(ver));
    if (nShift < 0 || nShift >= DataTablesGetNumStates(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
    return ((int**)&pLocal1->ap2C8)[13][nShift >> 5] & gdwBitMasks[nShift & 0x1F];
}

// 0x00000001409D25A0
int sub_00000001409D25A0(void* pArg1)
{
    Object_1409D25A0* pLocal1 = (Object_1409D25A0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[6]));
}

// 0x00000001409D25F0
int sub_00000001409D25F0(void* pArg1)
{
    Object_1409D25F0* pLocal1 = (Object_1409D25F0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[1]));
}

// 0x00000001409D2640
int sub_00000001409D2640(unsigned char ver, int nShift)
{
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT(nShift >= 0 && nShift < DataTablesGetNumStates(ver));
    if (nShift < 0 || nShift >= DataTablesGetNumStates(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
    return ((int**)&pLocal1->ap2C8)[5][nShift >> 5] & gdwBitMasks[nShift & 0x1F];
}

// 0x00000001409D2700
int sub_00000001409D2700(void* pArg1)
{
    Object_1409D2700* pLocal1 = (Object_1409D2700*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[5]));
}

// 0x00000001409D27A0
int sub_00000001409D27A0(void* pArg1)
{
    Object_1409D27A0* pLocal1 = (Object_1409D27A0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[7]));
}

// 0x00000001409D27F0
int sub_00000001409D27F0(void* pArg1)
{
    Object_1409D27F0* pLocal1 = (Object_1409D27F0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[19]));
}

// 0x00000001409D2840
int sub_00000001409D2840(void* pArg1)
{
    Object_1409D2840* pLocal1 = (Object_1409D2840*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[10]));
}

// 0x00000001409D2890
int sub_00000001409D2890(void* pArg1)
{
    Object_1409D2890* pLocal1 = (Object_1409D2890*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[8]));
}

// 0x00000001409D28E0
int sub_00000001409D28E0(void* pArg1)
{
    Object_1409D28E0* pLocal1 = (Object_1409D28E0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[20]));
}

// 0x00000001409D2930
int sub_00000001409D2930(void* pArg1)
{
    Object_1409D2930* pLocal1 = (Object_1409D2930*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[21]));
}

// 0x00000001409D2980
int sub_00000001409D2980(void* pArg1)
{
    Object_1409D2980* pLocal1 = (Object_1409D2980*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[22]));
}

// 0x00000001409D29D0
int sub_00000001409D29D0(void* pArg1)
{
    Object_1409D29D0* pLocal1 = (Object_1409D29D0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[23]));
}

// 0x00000001409D2A20
int sub_00000001409D2A20(void* pArg1)
{
    Object_1409D2A20* pLocal1 = (Object_1409D2A20*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[24]));
}

// 0x00000001409D2A70
int sub_00000001409D2A70(void* pArg1)
{
    Object_1409D2A70* pLocal1 = (Object_1409D2A70*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[11]));
}

// 0x00000001409D2AC0
int sub_00000001409D2AC0(void* pArg1)
{
    Object_1409D2AC0* pLocal1 = (Object_1409D2AC0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[9]));
}

// 0x00000001409D2B10
int sub_00000001409D2B10(void* pArg1)
{
    Object_1409D2B10* pLocal1 = (Object_1409D2B10*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[26]));
}

// 0x00000001409D2B60
int sub_00000001409D2B60(void* pArg1)
{
    Object_1409D2B60* pLocal1 = (Object_1409D2B60*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[27]));
}

// 0x00000001409D2BB0
int sub_00000001409D2BB0(void* pArg1)
{
    Object_1409D2BB0* pLocal1 = (Object_1409D2BB0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[28]));
}

// 0x00000001409D2C00
int sub_00000001409D2C00(void* pArg1)
{
    Object_1409D2C00* pLocal1 = (Object_1409D2C00*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[29]));
}

// 0x00000001409D2C50
int sub_00000001409D2C50(void* pArg1)
{
    Object_1409D2C50* pLocal1 = (Object_1409D2C50*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[30]));
}

// 0x00000001409D2CA0
int sub_00000001409D2CA0(void* pArg1)
{
    Object_1409D2CA0* pLocal1 = (Object_1409D2CA0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[31]));
}

// 0x00000001409D2CF0
int sub_00000001409D2CF0(unsigned char ver, int nShift)
{
#line 634 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT(nShift >= 0 && nShift < DataTablesGetNumStates(ver));
    if (nShift < 0 || nShift >= DataTablesGetNumStates(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
    return ((int**)&pLocal1->ap2C8)[31][nShift >> 5] & gdwBitMasks[nShift & 0x1F];
}

// 0x00000001409D2DB0
int sub_00000001409D2DB0(void* pArg1, int nArg2)
{
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)), "nShift >= 0 && nShift < DataTablesGetNumStates(UnitGetGameVersion(hUnit))");
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)))
    {
        return 0;
    }
    Object_1409D2DB0* pLocal1 = (Object_1409D2DB0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    if (UnitGetType((UNIT*)pArg1) == 1)
    {
        return ((int*)((void*)pLocal1->a2C8[15]))[nArg2 >> 5] & ((int*)gdwBitMasks)[nArg2 & 31];
    }
    else
    {
        return ((int*)((void*)pLocal1->a2C8[14]))[nArg2 >> 5] & ((int*)gdwBitMasks)[nArg2 & 31];
    }
}

// 0x00000001409D2ED0
int sub_00000001409D2ED0(void* pArg1)
{
    Object_1409D2ED0* pLocal1 = (Object_1409D2ED0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[32]));
}

// 0x00000001409D2F20
int sub_00000001409D2F20(void* pArg1)
{
    Object_1409D2F20* pLocal1 = (Object_1409D2F20*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[2]));
}

// 0x00000001409D2F70
int sub_00000001409D2F70(void* pArg1)
{
    Object_1409D2F70* pLocal1 = (Object_1409D2F70*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[3]));
}

// 0x00000001409D2FC0
int sub_00000001409D2FC0(unsigned char nArg1, int nArg2)
{
    Object_1409D2FC0* pLocal1 = (Object_1409D2FC0*)DataTablesGetInstance(nArg1);
    return ((int*)((void*)pLocal1->a2C8[2]))[nArg2 >> 5] & ((int*)gdwBitMasks)[nArg2 & 31];
}

// 0x00000001409D3020
int sub_00000001409D3020(unsigned char nArg1, int nArg2)
{
    Object_1409D3020* pLocal1 = (Object_1409D3020*)DataTablesGetInstance(nArg1);
    return ((int*)((void*)pLocal1->a2C8[3]))[nArg2 >> 5] & ((int*)gdwBitMasks)[nArg2 & 31];
}

// 0x00000001409D3080
int sub_00000001409D3080(void* pArg1)
{
    Object_1409D3080* pLocal1 = (Object_1409D3080*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[33]));
}

// 0x00000001409D30D0
int sub_00000001409D30D0(void* pArg1)
{
    Object_1409D30D0* pLocal1 = (Object_1409D30D0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[34]));
}

// 0x00000001409D3120
int sub_00000001409D3120(void* pArg1)
{
    Object_1409D3120* pLocal1 = (Object_1409D3120*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[35]));
}

// 0x00000001409D3170
int sub_00000001409D3170(UNIT* hUnit, int nStateFlag)
{
#line 705 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
#line 710 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT(nStateFlag > 0 && nStateFlag < NUM_STATEFLAGS);
    if (nStateFlag < 0 || nStateFlag >= 43)
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)hUnit));
    return sub_00000001409D33A0(hUnit, (int*)(((void**)&pLocal1->ap2C8)[nStateFlag]));
}

// 0x00000001409D3240
int sub_00000001409D3240(void* pArg1)
{
    Object_1409D3240* pLocal1 = (Object_1409D3240*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0((UNIT*)pArg1, (int*)((void*)pLocal1->a2C8[18]));
}

// 0x00000001409D32C0
int sub_00000001409D32C0(void* pArg1)
{
    int nLocal1 = 0;
    Object_1409D32C0* pLocal2 = (Object_1409D32C0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    void* pLocal3 = &pLocal2->n4C8;
    Object_1409D32C0_1* pLocal4 = (Object_1409D32C0_1*)sub_000000014070C780(pLocal3);
    void* pLocal5 = sub_0000000140420460((Object_140420460*)pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_1409D32C0_1*)(&pLocal4->n02))
    {
        short nLocal6 = (short)pLocal4->n00;
        if (sub_00000001409D1C80((UNIT*)pArg1, nLocal6))
        {
            Object_1409D32C0_2* pLocal7 = (Object_1409D32C0_2*)((void*)sub_000000014070C680(UnitGetGameVersion((UNIT const*)pArg1), nLocal6));
            nLocal1 = pLocal7->n40;
            break;
        }
    }
    return nLocal1;
}

// 0x00000001409D33A0
static int sub_00000001409D33A0(UNIT* pArg1, int* pArg2)
{
    int* pLocal1 = (int*)sub_0000000140913DE0(pArg1);
    if (!pLocal1)
        return 0;
    for (int nLocal2 = 0; nLocal2 < DataTablesGetNumStateBlocks(UnitGetGameVersion((UNIT const*)pArg1)); ++nLocal2)
    {
        if (pLocal1[nLocal2] & pArg2[nLocal2])
            return 1;
    }
    return 0;
}

// 0x00000001409D3430
void sub_00000001409D3430(UNIT* pArg1, int* pArg2)
{
    int* pLocal1 = (int*)sub_0000000140913EA0(pArg1);
    int* pLocal2 = (int*)sub_0000000140913DE0(pArg1);
    if (!pLocal1 || !pLocal2)
        return;
    for (int nLocal3 = 0; nLocal3 < DataTablesGetNumStateBlocks(UnitGetGameVersion((UNIT const*)pArg1)); ++nLocal3)
    {
        pLocal1[nLocal3] |= pLocal2[nLocal3] & pArg2[nLocal3];
        pLocal2[nLocal3] &= ~pArg2[nLocal3];
    }
    sub_0000000140A81DE0(pArg1);
}

// 0x00000001409D3520
int sub_00000001409D3520(unsigned char ver, int nShift)
{
#line 660 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT(nShift >= 0 && nShift < DataTablesGetNumStates(ver));
    if (nShift < 0 || nShift >= DataTablesGetNumStates(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
    return ((int**)&pLocal1->ap2C8)[32][nShift >> 5] & gdwBitMasks[nShift & 0x1F];
}

