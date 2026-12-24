// Starting point from Iblis-2R, Release 0x1403A75C0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2GameStrc{char pad[0x106];unsigned char version;};struct Data{char pad[12];short skill,level;};
struct D2UnitStrc{int type,kind;char pad[8];Data* data;char pad2[0xd0];int ownerType,ownerId;char pad3[0x38];unsigned flags;int value;char pad4[0x14];int mode;};struct Object_1401B5340;
struct Record_1400C5F30{char pad[0x70];int callback;};struct Record_1401B7560{char pad[0x194];int formula;};
Record_1400C5F30* sub_00000001403A81B0(unsigned char,int); // 0x00000001403A81B0
D2UnitStrc* sub_0000000140C99C80(D2GameStrc*,int,int); // 0x0000000140C99C80
inline unsigned GetKind(D2UnitStrc* u){if(!u)return 0xFFFFFFFF;return u->kind;}
inline int GetSkill(D2UnitStrc* unit){if(unit&&unit->type==3){auto data=unit->data;if(!data)return 0;return data->skill;}return 0;}
inline int GetLevel(D2UnitStrc* unit){if(unit&&unit->type==3){auto data=unit->data;if(!data)return 0;return data->level;}return 0;}
struct Unit_140237D10;struct Link_140237D10;
void sub_0000000140237D10(Unit_140237D10*,Link_140237D10*);
using Callback=void(*)(D2GameStrc*,D2UnitStrc*,int,int);
extern Callback g_0000000141572B90[191];
// 0x0000000140C417C0
int sub_0000000140C417C0(D2GameStrc* game,D2UnitStrc* source,Link_140237D10* target){int kind;kind=GetKind(source);auto rec=sub_00000001403A81B0(game->version,kind);if(rec){int skill=GetSkill(source);int level=GetLevel(source);if(skill>0&&level>0&&source&&(source->flags&0x400)){auto owner=sub_0000000140C99C80(game,source->ownerType,source->ownerId);if(owner){if(target)sub_0000000140237D10(reinterpret_cast<Unit_140237D10*>(source),target);int index=rec->callback;int old=source->value;if((unsigned)index<=190){auto callback=g_0000000141572B90[index];if(callback){callback(game,source,skill,level);source->value=old;}}}}}return 1;}
