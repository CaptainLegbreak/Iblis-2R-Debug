// Starting point from Iblis-2R, Release 0x140410AC0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Supplied complete modern55EC60 BindDemonBoundStats +actual StatsEx UnitGetStatValue.
struct StatList;struct StatRecord;struct Record_1400DD5D0;
struct Unit {unsigned type;int cls;unsigned id;char padC[0x7C];StatList*stats;char pad90[0x12D];unsigned char version;};
Record_1400DD5D0*sub_00000001400DD5D0(unsigned char,int);
int GetTotal(StatList*,int,StatRecord*);
StatList*sub_0000000140914660(unsigned,unsigned,int,unsigned); // 0x0000000140914660
void sub_0000000140914A40(Unit*,StatList*,int); // 0x0000000140914A40
int STATLIST_SetStatValue(unsigned char,StatList*,int,int,unsigned short);
// All ordinary stat APIs remain opaque; no downstream implementation or protected work.
inline int Stat(Unit*u,int id,unsigned short layer){if(!u)return 0;auto list=u->stats;if(!list)return 0;auto record=sub_00000001400DD5D0(u->version,id);if(!record)return 0;return GetTotal(list,(id<<16)+layer,reinterpret_cast<StatRecord*>(record));}
inline unsigned char Version(Unit*u){if (!(u)) return 0;
return u->version;}
inline unsigned Id(Unit*u){if(u)return u->id;return ~0u;}
inline unsigned Type(Unit*u){if(u)return u->type;return 6;}
// 0x0000000140E2AFD0
void sub_0000000140E2AFD0(Unit*caster,Unit*unit){
 const int resist=Stat(caster,349,0);if(!resist)return;
 const unsigned char version=Version(unit);const int id=Id(unit);const int type=Type(unit);
 StatList*list=sub_0000000140914660(0,0,type,id);if(!list)return;
 sub_0000000140914A40(unit,list,1);
 if(Stat(unit,142,0)<=0)STATLIST_SetStatValue(version,list,39,resist,0);
 if(Stat(unit,144,0)<=0)STATLIST_SetStatValue(version,list,41,resist,0);
 if(Stat(unit,148,0)<=0)STATLIST_SetStatValue(version,list,43,resist,0);
 STATLIST_SetStatValue(version,list,45,resist,0);
}
