// Starting point from Iblis-2R, Release 0x1403A9FB0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <algorithm>
struct Owner{char unknown[0x106];unsigned char version;};
struct Unit{int type,id;void*unknown;struct Item*item;};
struct Item{char unknown[6];short count;};
struct Record_1400C5F30 {char unknown[0x5c];int special;char gap[0x15d-0x60];unsigned char size;};
Record_1400C5F30* sub_00000001403A81B0(unsigned char,int); // 0x00000001403A81B0
int sub_000000014039D290(Owner*,Unit*,unsigned);
int sub_000000014039CFA0(Owner*,Unit*,unsigned,int);
inline unsigned GetId(Unit* unit){if(!unit)return ~0u;return unit->id;}
inline int GetCount(Unit* unit){if(unit && unit->type==3 && unit->item)return unit->item->count;return 0;}
// Inferred item capacity dispatch; original helper identity unknown.
// 0x0000000140C45E20
int sub_0000000140C45E20(Owner*self,Unit*unit){auto record=sub_00000001403A81B0(self->version,GetId(unit));if(!record)return 2;unsigned size=std::max(record->size,(unsigned char)1);if(record->special>0)return sub_000000014039D290(self,unit,size);int count=GetCount(unit);count=std::max(count,1);return sub_000000014039CFA0(self,unit,size,count);}


