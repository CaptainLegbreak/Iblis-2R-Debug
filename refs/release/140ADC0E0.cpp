// Starting point from Iblis-2R, Release 0x1402502E0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstdint>

#include "D2Assert.h"
struct Path { unsigned short unused,x,pad,y; char pad8[8];int staticX,staticY;};
struct Unit { int type,classId;char pad[0x30];Path* path;char tail[0x17d];unsigned char version;};
struct MonRecord {char pad[0x54];short spawn;signed char x,y,mode;};
struct SkillRecord {char pad[0x110];short summon;char unused;signed char mode;};
struct Tables {char pad[0xF60];int monsterCount;};struct D2DataTablesSlotStrc{Tables* tables;void* unused;};
extern D2DataTablesSlotStrc g_aDataTables[];
struct Record_1400670E0;
Record_1400670E0* sub_00000001400670E0(unsigned char,int);
struct Record_1401B7560;
Record_1401B7560* sub_000000014038E5C0(uint8_t nVersion, int nId);   // 0x000000014038E5C0
__forceinline int X(Unit*u){switch(u->type){case 2:case 4:case 5:return u->path->staticX;default:if(u->path)return u->path->x;return 0;}}
__forceinline int Y(Unit*u){switch(u->type){case 2:case 4:case 5:return u->path->staticY;default:if(u->path)return u->path->y;return 0;}}
inline unsigned char Version(Unit*u){if(!u)return 0;return u->version;}
inline int Count(Unit*u){D2_ASSERT(u&&u->version>=1&&u->version<=3);return g_aDataTables[u->version].tables->monsterCount;}
// Full primary MONSTERS.CPP261 establishes unused fourth skillLevel. Keep complete seven-formal ABI.
// 0x0000000140ADC0E0
int sub_0000000140ADC0E0(Unit*u,int fromMonster,int skill,int level,int*mode,int*x,int*y){
 if(fromMonster&&u&&u->type==1){auto r=(MonRecord*)sub_00000001400670E0(u->version,u->classId);if(r){int spawn=r->spawn;if(x)*x=X(u)+r->x;if(y)*y=Y(u)+r->y;if(mode){*mode=r->mode;if((unsigned)*mode>15)*mode=1;}return spawn;}}
 else {auto r=(SkillRecord*)((void*)sub_000000014038E5C0(Version(u), skill));if(r&&r->summon>=0&&r->summon<Count(u)){if(x)*x=X(u);if(y)*y=Y(u);if(mode){*mode=r->mode;if((unsigned)*mode>15)*mode=1;}return r->summon;}}
 return -1;
}
