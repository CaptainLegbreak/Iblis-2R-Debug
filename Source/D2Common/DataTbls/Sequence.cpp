// Source/D2Common/DataTbls/Sequence.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/DataTblsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AnimSeqRecordStrc;
struct D2AnimSeqTxt;
struct D2SkillStrc;
struct Object_1409F4B40;
struct Object_140B18C00;
struct Object_140B18C50;
struct Object_140B18DE0;
struct Object_140B18E80;
struct Object_140B18F20;
struct Object_140B18F20_1;


struct D2AnimSeqRecordStrc
{
    const D2AnimSeqTxt* pAnimSeqTxtRecord;  // 0x00
    unsigned int nSeqFramesCount;           // 0x08
    unsigned int nFramesCount;              // 0x0C
};
struct Object_140B18C00
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_140B18C50
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
};
struct Object_140B18DE0
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
};
struct Object_140B18E80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B18F20
{
    Object_140B18F20_1* p00;                // 0x00
    char _unk0x08[0x10];
};
struct Object_140B18F20_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};

extern char g_00000001499B41B0[];   // 0x00000001499B41B0
extern Object_140B18F20* g_00000001499B40D0[];   // 0x00000001499B40D0



static int sub_0000000140B18E80(void* pArg1, int nArg2);
static const D2AnimSeqRecordStrc* DATATBLS_GetSeqRecordFromUnit(UNIT* pArg1);


// 0x0000000140B18B40
const D2AnimSeqTxt* DATATBLS_GetMonSeqTxtRecordFromUnit(const UNIT* pUnit)
{
    const D2AnimSeqRecordStrc* pRecord = ((const D2AnimSeqRecordStrc*(*)(const UNIT*))DATATBLS_GetSeqRecordFromUnit)(pUnit);
    if (!pRecord)
        return nullptr;
    return pRecord->pAnimSeqTxtRecord;
}

// 0x0000000140B18B80
unsigned int DATATBLS_GetSeqFramePointsCount(const UNIT* pUnit)
{
    const D2AnimSeqRecordStrc* pRecord = ((const D2AnimSeqRecordStrc*(*)(const UNIT*))DATATBLS_GetSeqRecordFromUnit)(pUnit);
    if (!pRecord)
        return 0;
    return pRecord->nSeqFramesCount << 8;
}

// 0x0000000140B18BC0
unsigned int DATATBLS_GetSeqFrameCount(const UNIT* pUnit)
{
    const D2AnimSeqRecordStrc* pRecord = ((const D2AnimSeqRecordStrc*(*)(const UNIT*))DATATBLS_GetSeqRecordFromUnit)(pUnit);
    if (!pRecord)
        return 0;
    return pRecord->nFramesCount;
}

// 0x0000000140B18C00
unsigned int sub_0000000140B18C00(void* pArg1)
{
    Object_140B18C00* pLocal1 = (Object_140B18C00*)DATATBLS_GetSeqRecordFromUnit((UNIT*)pArg1);
    if (pLocal1 && pLocal1->n10 > 0)
    {
        return pLocal1->n10;
    }
    return 256;
}

// 0x0000000140B18C50
void DATATBLS_ComputeSequenceAnimation(Object_140B18C50* pArg1, int nArg2, int nArg3, int* pArg4, int* pArg5, int* pArg6, int* pArg7)
{
    if (!pArg1)
    {
        *pArg4 = 0;
        *pArg5 = 0;
        *pArg6 = 0;
        *pArg7 = 0;
        return;
    }
    Object_140B18C50* pLocal1 = pArg1;
    int nLocal2 = nArg2 >> 8;
    int nLocal3 = nArg3 >> 8;
    Object_140B18C50* ptSeq = &pLocal1[nLocal2];
#line 1746 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Sequence.cpp"
    D2_ASSERT(ptSeq);
    *pArg4 = ptSeq->n02;
    *pArg5 = ptSeq->n03;
    *pArg6 = ptSeq->n04;
    if (nArg2 == nArg3)
    {
        *pArg7 = ptSeq->n05;
        return;
    }
    *pArg7 = 0;
    int nLocal4 = nLocal3 + 1;
    ptSeq = &pLocal1[nLocal4];
    for (; nLocal4 <= nLocal2; ++nLocal4)
    {
        if (ptSeq->n05)
            *pArg7 = ptSeq->n05;
        ++ptSeq;
    }
}

// 0x0000000140B18DE0
void DATATBLS_GetSequenceEvent(Object_140B18DE0* pArg1, int nArg2, int* pArg3)
{
    if (!pArg1)
    {
        *pArg3 = 0;
        return;
    }
    Object_140B18DE0* pLocal1 = pArg1;
    Object_140B18DE0* ptSeq = &pLocal1[nArg2 >> 8];
#line 1777 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Sequence.cpp"
    D2_ASSERT(ptSeq);
    *pArg3 = ptSeq->n05;
}

// 0x0000000140B18E80
static int sub_0000000140B18E80(void* pArg1, int nArg2)
{
    int nLocal1;
    COMPOSIT_GetWeaponClassId((UNIT*)pArg1, UnitGetInventoryEx((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Sequence.cpp", 0x65C), &nLocal1, nArg2, 1);
    int nLocal2 = 0;
    for (; nLocal2 < 14; ++nLocal2)
    {
        if (nLocal1 == ((Object_140B18E80*)g_00000001499B41B0)[nLocal2].n04)
        {
            return ((Object_140B18E80*)g_00000001499B41B0)[nLocal2].n00;
        }
    }
    return -1;
}

// 0x0000000140B18F20
static const D2AnimSeqRecordStrc* DATATBLS_GetSeqRecordFromUnit(UNIT* pArg1)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return nullptr;
    int nLocal2 = SKILLS_GetSeqNumFromSkill(pArg1, pLocal1);
    if (nLocal2 <= 0)
        return nullptr;
    int nLocal3 = UnitGetType(pArg1);
    Object_140B18F20* pLocal4 = nullptr;
    if (nLocal3 == 0)
    {
        pLocal4 = g_00000001499B40D0[nLocal2];
        int nLocal5 = sub_0000000140B18E80(pArg1, pLocal4->p00->n02);
#line 1662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Sequence.cpp"
        D2_ASSERT_TEXT(nLocal5 != -1, "nWClassIndex != -1");
        pLocal4 = &pLocal4[nLocal5];
    }
    else
    {
        void* pLocal6;
        int nLocal7;
        unsigned char nLocal8;
        if (nLocal3 == 1 && (pLocal6 = (nLocal7 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Sequence.cpp", 0x683), (nLocal8 = UnitGetGameVersion((UNIT const*)pArg1), ((void*)DATATBLS_GetMonStatsTxtRecord(nLocal8, nLocal7))))))
            pLocal4 = (Object_140B18F20*)sub_0000000140A8E730(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
    }
    return (const D2AnimSeqRecordStrc*)(pLocal4);
}

