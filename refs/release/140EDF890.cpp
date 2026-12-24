// Starting point from Iblis-2R, Release 0x140462B80 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Record_1400670E0{char pad[0x32];short base;};
Record_1400670E0* sub_00000001400670E0(unsigned char,int);
struct Unit{int type,id;char pad[4];int mode;char pad2[0x1ad];unsigned char version;};
int STATLIST_GetUnitAlignment(Unit*); // 0x00000001409136A0
struct Game{char pad[0x106];unsigned char version;};
struct Count{char pad[0x34];int value;};
struct Tables{char pad[0xF60];int count;};
struct D2DataTablesSlotStrc{Tables* tables;void* other;};
extern D2DataTablesSlotStrc g_aDataTables[];
inline int GetBaseId(Game* game,Unit* unit){int id=unit->id;auto record=sub_00000001400670E0(unit->version,id);if(record)id=record->base;if(id>=0){unsigned char version=game->version;D2_ASSERT(version>=1&&version<=3);if(id<g_aDataTables[version].tables->count)return id;}return -1;}
// non-original: the parameter as a one-member struct passed by value, which gives the original's home slots
struct Param2_140462B80 { Unit* value; };
// 0x0000000140EDF890
int sub_0000000140EDF890(Game* game, Unit* self, Param2_140462B80 unit_p, Count* count){ Unit* unit = unit_p.value;if(self==unit||!unit||unit->type!=1||unit->mode==0||unit->mode==12)return 0;int id=GetBaseId(game,unit);switch((short)id){case 453:case 461:if(!STATLIST_GetUnitAlignment(unit))++count->value;break;}return 0;}
