// Starting point from Iblis-2R, Release 0x140430520 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2GameStrc{char p[0x106];unsigned char version;};struct UNIT;struct ROOM;
struct Path{unsigned fx,fy;char p8[0x70-8];UNIT*target;};struct StaticPath{char p[0x10];int x,y;};
struct MonsterData{char p[0x12];unsigned char variant;};struct StatList;struct UNIT{int type,classId;char p8[0x10-8];MonsterData*monster;char p18[0x38-0x18];union{Path*path;StaticPath*staticPath;};char p40[0x88-0x40];StatList*stats;char p90[0x124-0x90];unsigned flags,flagsEx,context;char p130[0x1BD-0x130];unsigned char version;};
struct SkillRecord{char p[0x24];unsigned char flags;char p25[0x68-0x25];short missile;};
struct Record_1401B7560;
Record_1401B7560* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
void Validate(D2GameStrc*,UNIT*); // 0x0000000140C9B350
#line 2366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
inline UNIT* PathTarget(UNIT*u){D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));auto p=u->path;if(!p)return nullptr;return p->target;}
inline UNIT* Target(D2GameStrc*g,UNIT*u){Validate(g,u);auto target=PathTarget(u);if(target==u)return nullptr;return target;}
// Non-original inlining request for the actual source coordinate accessor observed inlined repeatedly in retail.
__forceinline int X(UNIT*u){switch(u->type){case 2:case 4:case 5:return u->staticPath->x;default:if(u->path)return (unsigned short)(u->path->fx>>16);return 0;}}
__forceinline int Y(UNIT*u){switch(u->type){case 2:case 4:case 5:return u->staticPath->y;default:if(u->path)return (unsigned short)(u->path->fy>>16);return 0;}}
struct Record_1400C5F30;
Record_1400C5F30* sub_00000001403A81B0(unsigned char,int); // 0x00000001403A81B0
UNIT* sub_0000000140BF0E50(D2GameStrc*,int,UNIT*,int,int,int,int,int,int,int,int); // 0x0000000140BF0E50
struct Tables{char p[0x1128];int count;};struct D2DataTablesSlotStrc{Tables*pDataTables;void*unused;};
extern D2DataTablesSlotStrc g_aDataTables[];
#line 2373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
__forceinline int Count(unsigned char v){D2_ASSERT(nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));return g_aDataTables[v].pDataTables->count;}
struct D2MissileStrc{unsigned flags;UNIT*owner;UNIT*origin;UNIT*target;int missile,x,y,targetX,targetY,gfx,velocity,skill,level,loops;char p48[0x68-0x48];int castId;char p6C[4];int initializer,initArg;char p78[0x98-0x78];};
UNIT* Create(D2GameStrc*,D2MissileStrc*); // 0x0000000140DDB8E0
int TargetXY(D2GameStrc*,UNIT*,int*,int*);
// Fires the skill's missile, or the one of the monster's own variant, at the unit's target.
// 0x0000000140E62050
int sub_0000000140E62050(D2GameStrc* g, UNIT* u, int skill, int level)
{
    auto r = reinterpret_cast<SkillRecord*>(sub_000000014038E5C0(g->version, skill));
    if (!r)
        return 0;
    if (!Target(g, u))
        return 0;
    int id = r->missile;
    if (id < 0 || id >= Count(g->version))
        return 0;
    if (u->type == 1 && u->monster)
    {
        const int own = id + u->monster->variant;
        if (own >= Count(g->version))
            return 0;
        id = own;
    }
    if (!sub_00000001403A81B0(g->version, id))
        return 0;
    u->flags |= 0x40;
    if (r->flags & 2)
    {
        D2MissileStrc p = {};
        p.flags = 0x420;
        p.owner = u;
        p.origin = u;
        p.skill = skill;
        p.level = level;
        p.castId = u->context;
        p.x = X(u);
        p.y = Y(u);
        p.missile = id;
        if (TargetXY(g, u, &p.targetX, &p.targetY))
        {
            Create(g, &p);
        }
    }
    else
        sub_0000000140BF0E50(g, id, u, skill, level, u->context, 0, 0, 0, 0, 0);
    return 1;
}
