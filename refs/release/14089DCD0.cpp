// Starting point from Iblis-2R, Release 0x1401B4BA0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstdint>

#include "D2Assert.h"
struct D2UnitStrc { char unknown[0x1BD]; unsigned char tableIndex; };
struct D2DataTablesStrc { char unknown[0x298]; int nFlagCount; };
struct D2DataTablesSlotStrc { D2DataTablesStrc* pDataTables; void* pUnused; };
extern D2DataTablesSlotStrc g_aDataTables[];
struct Record_1401B7560;
Record_1401B7560* sub_000000014038E5C0(uint8_t nVersion, int nId);   // 0x000000014038E5C0
uint32_t sub_0000000140913CA0(D2UnitStrc* pUnit, int nIndex);   // 0x0000000140913CA0
// non-original: partial record view inferred from observed signed field access.
struct RecordView_1401B4BA0 { char unknown[0xA0]; short flag; };
// 0x000000014089DCD0
int sub_000000014089DCD0(D2UnitStrc* unit,int id) {
 unsigned char version;
 if(!unit) version=0; else version=unit->tableIndex;
 auto record=(RecordView_1401B4BA0*)((void*)sub_000000014038E5C0(version, id));
 if(record && record->flag>=0) {
  short flag=record->flag;
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
  D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver));
  if(flag<g_aDataTables[version].pDataTables->nFlagCount && !sub_0000000140913CA0(unit, flag)) return 1;
 }
 return 0;
}
