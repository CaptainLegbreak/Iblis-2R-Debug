// Starting point from Iblis-Resurrected, ReleaseAssert 0x14047ED60 (another build of the same source): right about what the function does, not about Debug's exact form.
// Adapted from Iblis-Codex SCMD_SendSkillList (1.14d) and D2MOO's SCmd.cpp (MIT). D2R allocates the packet through
// the allocator object and zeroes it.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2UnitStrc;
struct D2SkillStrc;
struct D2SkillListStrc;
struct D2AllocatorStrc;

struct D2AllocatorVTable
{
    void (*pReserved0)();
    void* (*pfAlloc)(D2AllocatorStrc* pAllocator, size_t nSize, size_t nAlign);   // +0x08
    void (*pReserved10[2])();
    void (*pfFree)(D2AllocatorStrc* pAllocator, void* pBlock);   // +0x20
};

struct D2AllocatorStrc
{
    const D2AllocatorVTable* pVTable;
};

#pragma pack(push, 1)
struct D2SkillPacketEntryStrc
{
    unsigned short nSkill;                           // +0x00
    unsigned char nLevel;                            // +0x02
};

struct D2GSPacketSrv94
{
    unsigned char nHeader;                           // +0x00
    unsigned char nCount;                            // +0x01
    int nGUID;                                       // +0x02
};
#pragma pack(pop)

extern "C" void* memset(void* pDest, int nValue, size_t nSize);
#pragma intrinsic(memset)

int sub_000000014033D1E0_GetSkillLevel(D2UnitStrc* pUnit, D2SkillStrc* pSkill, unsigned char nValue, int nUnused);
D2SkillStrc* SKILLS_GetFirstSkillFromSkillList(D2SkillListStrc* pSkillList);   // 0x00000001409D48C0
D2SkillStrc* SKILLS_GetNextSkill(D2SkillStrc* pData);   // 0x00000001409D4850
int sub_000000014033E080(D2SkillStrc* pSkill, const char* szFile, int nLine);
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
D2SkillListStrc* UNITS_GetSkillList(D2UnitStrc* pUnit);   // 0x00000001409F5D10
void D2GAME_PACKETS_SendPacket(D2ClientStrc* pClient, const void* pPacket, size_t nPacketSize);   // 0x0000000140C7DA80
void sub_0000000140A20BB0();
D2AllocatorStrc* sub_0000000140A20C80();

// 0x0000000140C794C0
void SCMD_SendSkillList(D2ClientStrc* pClient, D2UnitStrc* hUnit)
{
#line 1490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hUnit);
    D2SkillListStrc* hSkillInfo = UNITS_GetSkillList(hUnit);
#line 1493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hSkillInfo);

    D2SkillStrc* pSkill = SKILLS_GetFirstSkillFromSkillList(hSkillInfo);
    int nCount = 0;
    while (pSkill)
    {
        pSkill = SKILLS_GetNextSkill(pSkill);
        ++nCount;
    }

    const size_t nSize = sizeof(D2GSPacketSrv94) + nCount * sizeof(D2SkillPacketEntryStrc);
    sub_0000000140A20BB0();
    D2AllocatorStrc* pAllocator = sub_0000000140A20C80();
    void* (*pfAlloc)(D2AllocatorStrc*, size_t, size_t) = pAllocator->pVTable->pfAlloc;
    D2GSPacketSrv94* pPacket = static_cast<D2GSPacketSrv94*>(pfAlloc(pAllocator, nSize, 1));
    memset(pPacket, 0, nSize);
    D2SkillPacketEntryStrc* pEntry = reinterpret_cast<D2SkillPacketEntryStrc*>(pPacket + 1);
    pPacket->nHeader = 0x94;
#line 1509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(nSkills < 256);
    pPacket->nCount = nCount;
    pPacket->nGUID = UNITS_GetUnitId(hUnit, "D2Game\\src\\Game\\SCmd.cpp", 1511);
    for (pSkill = SKILLS_GetFirstSkillFromSkillList(hSkillInfo); pSkill;)
    {
        pEntry->nLevel = sub_000000014033D1E0_GetSkillLevel(hUnit, pSkill, 0, 0);
        pEntry->nSkill = sub_000000014033E080(pSkill, "D2Game\\src\\Game\\SCmd.cpp", 1518);
        pSkill = SKILLS_GetNextSkill(pSkill);
        ++pEntry;
    }

    D2GAME_PACKETS_SendPacket(pClient, pPacket, nSize);
    sub_0000000140A20BB0();
    D2AllocatorStrc* pFreeAllocator = sub_0000000140A20C80();
    pFreeAllocator->pVTable->pfFree(pFreeAllocator, pPacket);
}
