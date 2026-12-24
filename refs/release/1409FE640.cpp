// Starting point from Iblis-2R, Release 0x14023CB60 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Unit {int type;unsigned classId;char pad08[0x1b5];unsigned char version;};
struct Record_140214DE0 {char pad00[0x14c];unsigned char hitClass;char tail[0x1c0-0x14d];};
struct Linked_140067150 {char pad00[0x14];unsigned char hitClass;char tail[0x128-0x15];};
void* Weapon(void*); // 0x00000001409FD420
Record_140214DE0* sub_0000000140214DE0(unsigned char,unsigned);
Linked_140067150* sub_00000001403A83B0(unsigned char,int); // 0x00000001403A83B0
inline unsigned char ItemHitClass(Unit* item){D2_ASSERT(item->type==4);auto record=sub_0000000140214DE0(item->version,item->classId);D2_ASSERT(record);return record->hitClass;}
// UNITS_GetHitClass, Codex00623C20; retail weapon getter specialized for skill0.
// 0x00000001409FE640
int sub_00000001409FE640(Unit* unit){if(unit){if(unit->type==0){auto item=static_cast<Unit*>(Weapon(unit));if(item)return ItemHitClass(item);else return 1;}else if(unit->type==1){auto record=sub_00000001403A83B0(unit->version,unit->classId);if(record)return record->hitClass;}}return 0;}
