// Starting point from Iblis-2R, Release 0x14032E720 (another build of the same source): right about what the function does, not about Debug's exact form.
// Non-original owner/game/player-client prefixes use the same observed layout as379CF0.
struct UNIT;struct D2GameStrc;struct Owner{char pad[0x60];D2GameStrc* game;int id,type;};struct MonsterData{char pad[0x30];Owner* owner;};struct UNIT{int type;char p4[0xc];MonsterData* data;char p18[0xc0];void* client;};
UNIT* sub_0000000140C99C80(D2GameStrc*,int,int); // 0x0000000140C99C80
unsigned short PartyId(void*,UNIT*);
int sub_0000000140910CB0(UNIT*,UNIT*); // 0x0000000140910CB0
inline UNIT* Resolve(UNIT* unit){if(unit&&unit->type==1&&unit->data){auto owner=unit->data->owner;if(owner&&owner->game){auto result=sub_0000000140C99C80(owner->game,owner->type,owner->id);if(result)unit=result;}}return unit;}
inline unsigned short Team(UNIT* unit){if(unit->client&&unit->type==0)return PartyId(unit->client,unit);return 65535;}
// 0x0000000140C9DCD0
int sub_0000000140C9DCD0(void* unused,UNIT* first,UNIT* second){first=Resolve(first);second=Resolve(second);if(first!=second){if(first&&first->type==0&&second&&second->type==0){unsigned short a=Team(first),b=Team(second);if(a!=b||b==65535)return 0;}else return sub_0000000140910CB0(first,second);}return 1;}
