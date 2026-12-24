// Starting point from Iblis-2R, Release 0x140423F70 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Unit{char gap[0x124];unsigned flags,flagsEx;int context;};
struct Game{char gap[0x106];unsigned char version;};
struct Tables{char gap[0x1128];int missileCount;};struct D2DataTablesSlotStrc{Tables*tables;void*unused;};
extern D2DataTablesSlotStrc g_aDataTables[4];
void* GetSkill(unsigned char,int); // 0x000000014038E5C0
int Progressive(Unit*,int); // 0x0000000140E47DC0
void Ring(Game*,Unit*,Unit*,int,int,int,int,int); // 0x0000000140BF3390
int Warcry(Game*,Unit*,Unit*,int,int);
// Full primary SkillBar431 BasicShout and supported567500, ordinary full five-formal ApplyWarcryStats role.
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
inline int MissileCount(unsigned char v){D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));return g_aDataTables[v].tables->missileCount;}
// Non-original unsigned low32 context view preserves identical nullable context bits.
inline unsigned Context(Unit*u){if(!u)return ~0u;return u->context;}
// Current count is DWORD1160; previous-build QWORD NarrowCast and missile-ID assert are absent in95032. Real version assert retained.
// 0x0000000140E3E110
int SKILLS_SrvDo068_BasicShout(Game*g,Unit*u,int skill,int level){if(u)u->flags|=0x40;if(!GetSkill(g->version,skill))return 0;int missile=Progressive(u,skill);if(missile<0||missile>=MissileCount(g->version))return 0;Ring(g,u,u,missile,skill,level,Context(u),0);Warcry(g,u,u,skill,level);return 1;}
