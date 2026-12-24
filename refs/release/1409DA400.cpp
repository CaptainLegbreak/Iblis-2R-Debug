// Starting point from Iblis-Resurrected, ReleaseAssert 0x14033DDE0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2ClassSkillCounts
{
    const int* pEntries;
    unsigned long long nCount;
};
struct D2ClassSkillIds
{
    const short* pEntries;
    unsigned long long nCount;
};
struct D2DataTablesStrc
{
    unsigned char pad0000[0x11D0];
    D2ClassSkillCounts tCounts;
    unsigned char pad11E0[8];
    int nHighestClassSkillCount;
    unsigned char pad11EC[4];
    D2ClassSkillIds tIds;
};
const D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nDataSet); // 0x0000000143C68780
const int* IndexClassSkillCount(const D2ClassSkillCounts* pCounts, unsigned long long nIndex);
const short* IndexClassSkillId(const D2ClassSkillIds* pIds, unsigned long long nIndex);
void __debugbreak();
#pragma intrinsic(__debugbreak)

// 0x00000001409DA400
int SKILLS_GetClassSkillId(unsigned char nDataSet, int nClassId, int nPosition)
{
#line 4751 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nClass >= 0 && nClass < DataTablesGetNumPlayerClass(ver));
    if (nClassId < 0 || nClassId >= 8)
        return -1;
    const auto* pTables = DATATBLS_GetDataTables(nDataSet);
#line 4757 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nIdx >= 0 && nIdx < dataTable->numSkillsByClass[nClass]);
    if (nPosition < 0 || nPosition >= *IndexClassSkillCount(&pTables->tCounts, nClassId))
        return -1;
    const int nIndex = nClassId * pTables->nHighestClassSkillCount + nPosition;
    return *IndexClassSkillId(&pTables->tIds, nIndex);
}
