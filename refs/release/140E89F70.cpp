// Starting point from Iblis-2R, Release 0x140392330 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Unit;struct StatList;struct Game{char gap[0x106];unsigned char version;};
struct Op{Game*game;Unit*object;Unit*player;};
struct Record{unsigned char code;char pad[3];int arg0,arg1,duration;};
struct Entry{int state;char gap[12];};
extern Entry g_ShrineTable[];
struct Curse{Unit*unit;Unit*target;int skill,level,duration,stat,value,state;void(*remove)(void*,Unit*);};
StatList* ApplyState(Curse*); // 0x0000000140BF07A0
int Calculate(unsigned char,int,int,int,Unit*);
// Actual supported unpaired140594DA0.cpp proves dataset,unusedint,stat,value,unit. Current source-known body corroborates all four consumed slots.
__forceinline StatList* ApplyShrine(Unit*u,Unit*t,int duration,int value,int stat,int state,void(*callback)(void*,Unit*)){Curse c={};c.unit=u;c.skill=0;c.level=0;c.target=t;c.duration=duration;c.stat=stat;c.value=value;c.state=state;c.remove=callback;return ApplyState(&c);}

int STATLIST_SetStatValue(unsigned char,StatList*,int,int,unsigned short);
// Complete primary ObjMode3521. Supported93847 actual five-slot Calculate contract; incoming Op low32bits is labelled physical ignored-slot carrier only.
// 0x0000000140E89F70
#line 2307 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
void D2GAME_SHRINES_CombatBoost(unsigned char version,Op*op,Record*r){D2_ASSERT(ptShrineData->bCode < sgnShrineChartSize);}


