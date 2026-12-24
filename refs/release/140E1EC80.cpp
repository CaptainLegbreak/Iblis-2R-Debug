// Starting point from Iblis-2R, Release 0x1403F8740 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Record_1401B7560{char p[0x68];short row;};
struct D2DataTablesStrc{char p[0x1128];int count;};
struct D2DataTablesSlotStrc{D2DataTablesStrc* pDataTables;void* unused;};
extern D2DataTablesSlotStrc g_aDataTables[4];
struct Game443D90{char p[0x106];unsigned char version;};
void* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
int sub_0000000140E22670(Game443D90*,void*,int,int,int); // 0x0000000140E22670
// Non-original table/game/record prefixes, observed signed row and full signed count.
// 0x0000000140E1EC80
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
int sub_0000000140E1EC80(Game443D90* game,void* unit,int id,int value){auto record=(Record_1401B7560*)sub_000000014038E5C0(game->version,id);if(!record)return 0;int row=record->row;if(row<0)return 0;auto version=game->version;D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));}
