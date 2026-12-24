// Starting point from Iblis-2R, Release 0x1404019F0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game{char unknown[0x106];unsigned char version;};
struct Unit_140281A90{char unknown[0x124];unsigned int flags;};
void* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
int sub_0000000140368A20(Game*,Unit_140281A90*,int*,int*);
void* sub_0000000140401410(Game*,Unit_140281A90*,int,int,void*,int,int);
// non-original: inferred game version record lookup and coordinate-driven skill action creation.
// 0x0000000140E4A180
int sub_0000000140E4A180(Game* game,Unit_140281A90* unit,int skill,int level){
 auto record=sub_000000014038E5C0(game->version,skill);
 if(record){if(unit)unit->flags|=0x40;int x,y;if(sub_0000000140368A20(game,unit,&x,&y)){if(sub_0000000140401410(game,unit,x,y,record,skill,level))return 1;}}
 return 0;
}
