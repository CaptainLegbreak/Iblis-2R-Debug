// Full primary SkillAss2550, source-anchored SrvDo43.
// Full primary SkillSor436, source-anchored SkillSrvDo17. Current initializer callback encoding is mode1 at70 plus argument74 (not old pointer), within actual98B params.
// Actual ordinarymissilehit table14164DB40 slot51VolcanoDebris, completeCodex005AC870.
#include "D2Assert.h"
extern "C" float __cdecl ceilf(float);
struct D2GameStrc{char gap[0x106];unsigned char version;};
struct MissileData{char gap[0xc];short skill,level,totalFrames;char gap12[2];float currentFrame;};
struct DynamicPath{unsigned short unused,x,unused4,y;char gap08[8];unsigned short targetX,targetY;char gap14[0x5c];void* targetUnit;};
struct StaticPath{char gap[0x10];int x,y;};
struct UNIT{int type,classId,id,mode;MissileData* missileData;char gap18[0x20];union{DynamicPath* path;StaticPath* staticPath;};char gap40[0xa8];int ownerType,ownerId;char gapF0[0x34];unsigned flags;unsigned flagsEx,context;char gap130[0x84];unsigned char retailMarker1B4;};
struct Record_1400C5F30{char gap0[0x30];short srvDmg;char gap32[0x14];short hitSub[4];char gap4e[0x22];int hitParam[3];char gap7c[0x54];unsigned hitFlags;unsigned short resultFlags;char gapd6[0xda];unsigned char trigger,triggerType;};
Record_1400C5F30* sub_00000001403A81B0(unsigned char,int); // 0x00000001403A81B0
UNIT* SUNIT_GetServerUnit(D2GameStrc*,int,int); // 0x0000000140C99C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140399200(D2GameStrc*,UNIT*);
inline unsigned ClassId(UNIT*u){if(!u)return (unsigned)-1;return u->classId;}
inline UNIT* SUNIT_GetOwner(D2GameStrc*g,UNIT*u){if(!u)return nullptr;if(!(u->flagsEx&0x400))return nullptr;return SUNIT_GetServerUnit(g,u->ownerType,u->ownerId);}
inline int MISSILE_GetSkill(UNIT*u){if(u&&u->type==3){auto data=u->missileData;if(!data)return 0;return data->skill;}return 0;}
inline int MISSILE_GetLevel(UNIT*u){if(u&&u->type==3){auto data=u->missileData;if(!data)return 0;return data->level;}return 0;}
inline int Remaining(UNIT*u){auto data=(u&&u->type==3)?u->missileData:nullptr;if(!data)return 0;return data->totalFrames-(int)ceilf(data->currentFrame/40.0f);}
// non-original: physical nullable member-view of actual optional missile target coordinates30/34; unsigned-address arithmetic retains native nullablefield test.
inline int* TargetField(UNIT*u,unsigned offset){if(!u||u->type!=3)return nullptr;auto data=u->missileData;if(!data)return nullptr;return reinterpret_cast<int*>(reinterpret_cast<unsigned long long>(data)+offset);}
inline int TargetX(UNIT*u){auto p=TargetField(u,0x30);if(!p)return 0;return *p;}
inline int TargetY(UNIT*u){auto p=TargetField(u,0x34);if(!p)return 0;return *p;}
inline void SetTargetX(UNIT*u,int x){auto p=TargetField(u,0x30);if(p)*p=x;}
inline void SetTargetY(UNIT*u,int y){auto p=TargetField(u,0x34);if(p)*p=y;}
inline int GetX(UNIT*u){switch(u->type){case 2:case 4:case 5:return u->staticPath->x;default:if(u->path)return u->path->x;return 0;}}
inline int GetY(UNIT*u){switch(u->type){case 2:case 4:case 5:return u->staticPath->y;default:if(u->path)return u->path->y;return 0;}}

struct MissileParams{unsigned flags;UNIT*owner;UNIT*origin;UNIT*target;int missileId,x,y,targetX,targetY,gfx,velocity,skillId,skillLevel,loops;char gap48[0x20];int castId;char gap6c[4];unsigned initMode,initArg;char gap78[0x20];};
static_assert(sizeof(MissileParams)==0x98,"actualparameterextent");
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*,MissileParams*); // 0x0000000140DDB8E0
inline unsigned Context(UNIT*u){if(!u)return (unsigned)-1;return u->context;}


struct D2SkillsTxt{char gap[0x68];short awSrvMissile;char gap6a[0x1a];int dwAuraRangeCalc;char gap88[0x108];int calc[4];char gap1a0[0x14c];};
D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char,int); // 0x000000014038E5C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char,UNIT*,int,int,int); // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
struct D2DataTablesStrc{char gap[0x1160];int missileCount;};
struct D2DataTablesSlotStrc{D2DataTablesStrc* pDataTables;void* unused;};
extern D2DataTablesSlotStrc g_aDataTables[4];
inline int MissileCount(unsigned char version){D2_ASSERT(version>=1&&version<=3);return g_aDataTables[version].pDataTables->missileCount;}
inline void SetSkillFlag(UNIT*u){if(u)u->flags|=0x40;}


int sub_0000000140E47DC0(UNIT*,int); // 0x0000000140E47DC0
// Full primary SkillAss1573 progressive-missile selection role, current caller/argument order; opaque unchanged.

int sub_0000000140368A20(D2GameStrc*,UNIT*,int*,int*);
// Positive complete Skills.cpp2267 GetXAndYFromTargetUnit ordinary gameplay output role; no opaque body work.

int sub_0000000140E4EB80(D2GameStrc*,UNIT*,int,int); // 0x0000000140E4EB80
int Around(D2GameStrc*,UNIT*,UNIT*,int,int,int,int,int,int); // 0x0000000140E479C0
// iblis: differs the types here are placeholders, and the code is the same
// Full SkillAss2550 caller/physicalflow establishes ordinary progressive calc(version throughGame) and CreateMissilesAroundTarget plus actual context ninth; opaque unchanged.
// 0x0000000140E49D40
int sub_0000000140E49D40(D2GameStrc*g,UNIT*u,int skill,int level){auto rec=SKILLS_GetSkillsTxtRecord(g->version,skill);if(!rec)return 0;int missile=sub_0000000140E47DC0(u,skill);if(missile<0)return 0;int count=sub_0000000140E4EB80(g,u,skill,level);if(count<=0)return 0;int range=sub_0000000140AE7590(g->version,u,rec->dwAuraRangeCalc,skill,level);return Around(g,u,u,missile,count,range,skill,level,Context(u));}
