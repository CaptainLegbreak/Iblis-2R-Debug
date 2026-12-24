// Starting point from Iblis-2R, Release 0x14006C7F0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit_14006C7F0{unsigned type,id;char gap[4];int mode;char unknown[0x114];unsigned flags;char tail[0x95];unsigned char version;};
struct Linked_140067150{char unknown[6];unsigned char flags;};
Linked_140067150* sub_00000001403A83B0(unsigned char,int); // 0x00000001403A83B0
struct D2TxtRecord_0000000140254330{char unknown[0x162];unsigned char flags;};
D2TxtRecord_0000000140254330* sub_0000000140A82780(unsigned char,unsigned); // 0x0000000140A82780
inline unsigned MonsterFlags_14006C7F0(Linked_140067150* record,unsigned mask){if(!record)return 0;return record->flags&mask;}
// Inferred unit terminal-mode predicate with actual nullable monster-record mask accessor.
// 0x000000014039EDF0
int sub_000000014039EDF0(Unit_14006C7F0* unit){if(!unit)return 0;int mode=unit->mode;unsigned char version=unit->version;switch(unit->type){case 0:if(mode==17)return 1;break;case 1:if(MonsterFlags_14006C7F0(sub_00000001403A83B0(version,unit->id),16))break;if(mode==12)return 1;break;case 2:{auto record=sub_0000000140A82780(version,unit->id);unsigned char flags=record->flags;if(flags&2)return 1;if(mode==2&&(flags&1))return 1;break;}case 3:if(unit->flags&0x10000)return 1;break;case 4:if(mode==3)return 1;break;}return 0;}
