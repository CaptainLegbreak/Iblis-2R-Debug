// Starting point from Iblis-2R, Release 0x1403AFE50 (another build of the same source): right about what the function does, not about Debug's exact form.

struct D2QuestDataStrc;struct D2TextHeaderStrc;struct Unit{int type,id;};struct Game;struct Args{Game* game;void* pad;Unit* npc;Unit* player;void* pad2;D2TextHeaderStrc* text;};
int sub_000000014033A7B0(Unit*,Game*,unsigned short);
void QUESTS_InitScrollTextChain(D2QuestDataStrc*,D2TextHeaderStrc*,unsigned short,int); // 0x0000000140D9F560
// Actual D2MOO ACT2Intro_Callback00_NpcActivate source shape; D2R short NPC dispatch and invalid class8. Separate real scroll calls preserve the original post-flag-call condition phase.
// 0x0000000140EA40B0
void sub_0000000140EA40B0(D2QuestDataStrc*quest,Args*args){int npc=-1;if(args->npc)npc=args->npc->id;int player=-1;if(args->player)player=args->player->id;int index=8;switch((short)npc){case 199:index=2;break;case 200:index=4;break;case 210:index=0;break;case 178:index=3;break;case 177:index=1;break;case 175:case 198:case 202:break;default:return;}if(sub_000000014033A7B0(args->player,args->game,(unsigned short)npc))return;if(player==index){QUESTS_InitScrollTextChain(quest,args->text,(unsigned short)npc,1);}else{QUESTS_InitScrollTextChain(quest,args->text,(unsigned short)npc,0);}}

