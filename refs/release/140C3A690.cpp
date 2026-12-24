// Starting point from Iblis-2R, Release 0x1403A05B0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Stats{char pad[0x1c];int marker;char tail[0xAD0];unsigned flags;};
struct D2UnitStrc{int type;char pad[0x84];Stats* stats;char pad2[0x58];int ownerType,ownerId;char pad3[0x38];unsigned flags;char tail[0x91];unsigned char version;};
struct D2GameStrc;
D2UnitStrc* sub_0000000140C99C80(D2GameStrc*,int,int); // 0x0000000140C99C80
struct Tables{char pad[0x298];int count;};
struct D2DataTablesSlotStrc{Tables* tables;void* other;};
extern D2DataTablesSlotStrc g_aDataTables[];
// 0x0000000140C3A690
int sub_0000000140C3A690(D2GameStrc* game,D2UnitStrc* unit,D2UnitStrc* target){int result=2;if(target&&unit&&(unit->flags&0x400)){auto owner=sub_0000000140C99C80(game,unit->ownerType,unit->ownerId);if(owner&&target==owner){switch(owner->type){case 0:case 1:case 3:{unsigned char version=owner->version;D2_ASSERT(version>=1&&version<=3);if(g_aDataTables[version].tables->count>13&&owner->stats&&owner->stats->marker<0&&(owner->stats->flags&0x2000))result=0;}break;}}}return result;}
