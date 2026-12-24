// Starting point from Iblis-2R, Release 0x1401B64C0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc{char prefix[0x1BD];unsigned char tableIndex;};
struct Record_1401B7560;
Record_1401B7560* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
int sub_000000014089F2E0(D2UnitStrc*,int); // 0x000000014089F2E0
int sub_0000000140704960(D2UnitStrc*,int*,int*); // 0x0000000140704960
int sub_000000014089F5B0(D2UnitStrc*,int,int); // 0x000000014089F5B0
void sub_00000001401B6270(D2UnitStrc*,int,int,int,int,int,int,int);
inline unsigned char Version(D2UnitStrc* unit){if(unit)return unit->tableIndex;return 0;}
// 0x000000014089F1F0
int sub_000000014089F1F0(D2UnitStrc* unit,int id,int extra){if(!sub_000000014038E5C0(Version(unit),id))return 0;int score=sub_000000014089F2E0(unit,id);if(score<0)return 0;int x,y;if(!sub_0000000140704960(unit,&x,&y))return 0;int value=sub_000000014089F5B0(unit,id,extra);if(!value)return 0;sub_00000001401B6270(unit,x,x,y,id,extra,score,value);return 1;}
