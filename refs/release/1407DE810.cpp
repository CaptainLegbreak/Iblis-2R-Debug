// Starting point from Iblis-Resurrected, ReleaseAssert 0x140261C30 (another build of the same source): right about what the function does, not about Debug's exact form.
// ProcessAbilitiesBVT.cpp: fetches item 9 from the test object at 0x142A98F78 (virtual slot 25) into 0x142A98F30,
// asserts the player's count check 0x140385F10 finds nothing and that the item's flags (0x14036CBA0) have 0x10.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2ItemCountPredicateStrc;
struct D2ItemCountContextStrc;

struct sub_00000001407DE810_Source;
struct sub_00000001407DE810_SourceVTable
{
    void* pReserved[25];
    D2UnitStrc* (*pfGetItem)(sub_00000001407DE810_Source* pSource, const unsigned long long& nIndex);   // +0xC8
};
struct sub_00000001407DE810_Source
{
    const sub_00000001407DE810_SourceVTable* pVTable;
};

int sub_0000000140385F10(D2UnitStrc*, unsigned char, D2ItemCountPredicateStrc*, D2ItemCountContextStrc*, int);
unsigned int sub_0000000140A40370(D2UnitStrc* pItem);   // 0x0000000140A40370
extern sub_00000001407DE810_Source* g_0000000142A98F78;
extern D2UnitStrc* g_0000000142A98F30;
extern D2UnitStrc* g_0000000149E8DFC8;   // 0x0000000149E8DFC8

// 0x00000001407DE810
void sub_00000001407DE810(void* pTest)
{
    g_0000000142A98F30 = g_0000000142A98F78->pVTable->pfGetItem(g_0000000142A98F78, 9);
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(INVENTORYCountUnidentified(player, INV_PLAYER_MAIN_PAGE) == 0);
#line 386 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(TEST_FLAG(ITEMSDataGetFlags(magicItem), ITEM_FLAG_IDENTIFIED));
}
