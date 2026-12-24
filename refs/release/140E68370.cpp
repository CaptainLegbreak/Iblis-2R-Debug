// Starting point from Iblis-2R, Release 0x14037C920 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
// Full primary Codex SkillItem.cpp event callbacks17/18, independently corroborated table ordinal and current stat/clamp/overlay flow.
struct Game;struct Damage;struct StatList;struct StatRecord;struct Record_1400DD5D0;
struct Unit{int type,classId;char unknown8[0x88-8];StatList*stats;char unknown90[0x1BD-0x90];unsigned char version;};
Record_1400DD5D0* StatCost(unsigned char,int);
int FullStat(StatList*,int,StatRecord*);
void SetStat(Unit*,int,int,unsigned short);
void UNITS_SetOverlay(void*,int);
// Current two-argument ordinary overlay ABI also established matched400830, old unused third formal removed.
inline int GetTotal(unsigned char version,StatList*stats,int stat,unsigned short layer){if(!stats)return 0;auto record=StatCost(version,stat);if(!record)return 0;return FullStat(stats,(stat<<16)+layer,reinterpret_cast<StatRecord*>(record));}
inline int UnitStat(Unit*unit,int stat,unsigned short layer){if(!unit)return 0;return GetTotal(unit->version,unit->stats,stat,layer);}
struct Record_1400670E0{char unknown[0x3C];unsigned char flags[4];};
Record_1400670E0* MonRecord(unsigned char,int);
int MaxLife(Unit*);
// Actual source Monsters_IsDemon nullable monster/table accessor.
inline int IsDemon(Unit*u){const int type=u?u->type:6;if(type!=1)return 0;auto record=MonRecord(u->version,u->classId);if(!record)return 0;return (record->flags[1]&0x20)!=0;}
// Actual submitted254600 full UnitGetItemStatOrSkillStatValue body, inlined by LTCG here.
inline int ItemStat(Unit*u,int stat,unsigned short layer){D2_ASSERT(u);return GetTotal(u->version,u->stats,stat,layer);}
// non-original: the parameter as a one-member struct passed by value, which gives the original's home slots
struct Param2_14037C920 { Unit* value; };
// non-original: retain the legacy int-zero layer call view while preserving canonical ushort SetStat declaration; both represent identical zero argument.
// 0x0000000140E68370
int SKILLITEM_EventFunc18_HealAfterDemonKill(Game*game, int event, Param2_14037C920 attacker_p, Unit*unit, Damage*damage, int skill, int level){ Unit* attacker = attacker_p.value;
 if(!attacker||!unit||!IsDemon(unit))return 0;
 const unsigned short layer=skill;
 const int stat=(unsigned)skill>>16;
 const int value=ItemStat(attacker,stat,layer);
 if(!value)return 0;
 const int shifted=value<<8;
 const int maximum=MaxLife(attacker);
 int life=UnitStat(attacker,6,0);
 if(life>=maximum)return 0;
 life+=shifted;
 life=life>0?life:0;
 reinterpret_cast<void(*)(Unit*,int,int,int)>(SetStat)(attacker,6,life<maximum?life:maximum,0);
 UNITS_SetOverlay(attacker,151);return 1;
}
