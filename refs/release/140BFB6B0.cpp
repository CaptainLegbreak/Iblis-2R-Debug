// Starting point from Iblis-2R, Release 0x140365990 (another build of the same source): right about what the function does, not about Debug's exact form.
// non-original: copy the actual equipped-weapon output to its value snapshot before subsequent opaque item calls, matching observed native lifetime; no additional accesses.
// Full verified modern93847 unpaired430610/430810 sources and source-anchored actual SkillSrvDo3/5. Ordinary item/mastery/missile/stat roles only.
struct D2GameStrc;
struct D2UnitStrc{int type,classId;char gap8[0x11c];unsigned flags,flagsEx,context;char gap130[0x8d];unsigned char version;};
struct Inventory;
Inventory* GetPlayerData(D2UnitStrc*);
int sub_0000000140A6F1B0(Inventory*,D2UnitStrc**,int*,int*); // 0x0000000140A6F1B0
D2UnitStrc* sub_0000000140A6C5F0(Inventory*,int); // 0x0000000140A6C5F0
// Full modern Throw source + observed currentcaller establish equip outputs and opposite-hand-from-bodyloc role; helper now takes given slot directly, no guessed body.
int sub_0000000140A42290(D2UnitStrc*); // 0x0000000140A42290
int STATLIST_UnitGetItemStatOrSkillStatValue(D2UnitStrc*,int,unsigned short); // 0x0000000140912590
struct D2SkillStrc;
int sub_00000001409D8060(D2UnitStrc* pUnit, D2UnitStrc* pItem, D2SkillStrc* pSkill, int nType, int* pHasThrowBonus);   // 0x00000001409D8060
// Complete verified93847 Throw documents two added ThrowingMastery bonuses; actual currentcallflow retains allfive args incl nulloutput, ordinary opaque unchanged.
struct Record_140214DE0{char gap[0x102];unsigned short missile;char gap104[0xbc];};
Record_140214DE0* sub_0000000140214DE0(unsigned char,unsigned);
int IsA(void*,int); // 0x0000000140A411A0
D2UnitStrc* sub_0000000140BF0E50(D2GameStrc*,int,D2UnitStrc*,int,int,int,int,int,int,int,int); // 0x0000000140BF0E50
D2UnitStrc* sub_0000000140BF1240(D2GameStrc*,int,D2UnitStrc*,int,int,int,int,int,int,int,int); // 0x0000000140BF1240
// Actual full Skills.cpp2330 CreateMissileFromOrigin role with context sixth, same eleven physical arguments; no omitted quantity flag.
void sub_000000014020E6B0(D2UnitStrc*,int,int);
// Actual matched AddStat wrapper three args implicitlydefault layer0; no fabricated fourthformal.
inline int MissileType(D2UnitStrc*item){if(!item||item->type!=4)return -1;return sub_0000000140214DE0(item->version,item->classId)->missile;}
inline unsigned Context(D2UnitStrc*u){if(!u)return (unsigned)-1;return u->context;}
inline void Flag(D2UnitStrc*u){if(u)u->flags|=0x40;}

// 0x0000000140BFB6B0
int sub_0000000140BFB6B0(D2GameStrc*g,D2UnitStrc*u,int skill,int level){auto inv=GetPlayerData(u);if(!inv)return 0;D2UnitStrc*output=nullptr;int bodyLoc,left;int equipped=sub_0000000140A6F1B0(inv,&output,&bodyLoc,&left);D2UnitStrc*weapon;if(equipped){if(!left)weapon=sub_0000000140A6C5F0(inv,bodyLoc);else weapon=output;if(!sub_0000000140A42290(weapon)&&!STATLIST_UnitGetItemStatOrSkillStatValue(weapon,125,0))return 0;}else weapon=output;if(!weapon)return 0;int hit=sub_00000001409D8060(u, weapon, 0, 0, nullptr);int bonus=sub_00000001409D8060(u, weapon, 0, 1, nullptr);Flag(u);int missile=MissileType(weapon);D2UnitStrc*created;if(IsA(weapon,38))created=sub_0000000140BF1240(g,missile,u,skill,level,Context(u),0,0,0,0,1);else created=sub_0000000140BF0E50(g,missile,u,skill,level,Context(u),0,0,0,0,1);if(created){sub_000000014020E6B0(created,19,hit);sub_000000014020E6B0(created,25,bonus);}return 1;}
