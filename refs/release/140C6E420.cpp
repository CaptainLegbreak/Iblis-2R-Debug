// Starting point from Iblis-2R, Release 0x1402D3DF0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct ItemData{char pad[0x18];unsigned flags;};
struct Unit{int type;unsigned id;char pad[8];ItemData* item;char tail[0x1a5];unsigned char version;};
struct Game;
struct Record_140214DE0{char pad[0x142];unsigned char stackable;};
// Actual verified item flag leaf, kept private/noinline so caller IPRA can see its real preserved RCX.
namespace {
__declspec(noinline)

unsigned sub_0000000140227160(Unit* unit,unsigned mask)
{if(unit&&unit->type==4&&unit->item)return unit->item->flags&mask;return 0;}
}
int sub_0000000140A47440(Unit*); // 0x0000000140A47440
int sub_000000014020FB70(Unit*);
Record_140214DE0* sub_0000000140214DE0(unsigned char,unsigned);
int sub_0000000140A46920(Unit*); // 0x0000000140A46920
int sub_0000000140C6E350(Game*,Unit*,int,int,int); // 0x0000000140C6E350
// 0x0000000140C6E420
void sub_0000000140C6E420(Game* game,Unit* unit){if(!sub_0000000140227160(unit,0x100)&&sub_0000000140A47440(unit)){int value=sub_000000014020FB70(unit);if(sub_0000000140C6E350(game,unit,252,72,value))return;}if(unit&&unit->type==4){auto record=sub_0000000140214DE0(unit->version,unit->id);D2_ASSERT(record);if(record->stackable){int value=sub_0000000140A46920(unit);sub_0000000140C6E350(game,unit,253,70,value);}}}
